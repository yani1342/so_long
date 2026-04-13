/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   window.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <ymsa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 15:32:45 by ymsa              #+#    #+#             */
/*   Updated: 2025/05/26 14:01:02 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	parse_map(t_game *game, char *filename)
{
	if (!check_ber_extension(filename))
	{
		ft_printf("Error: Invalid file extension\n");
		exit(1);
	}
	load_map(game, filename);
	find_player(game);
	validate_map(game);
	validate_path(game);
	count_collectibles(game);
}

void	draw_tile(t_game *g, char tile, int x, int y)
{
	int	s;

	s = g->tile_size;
	mlx_put_image_to_window(
		g->mlx, g->win, g->floor.img, x * s, y * s);
	if (tile == '1')
		mlx_put_image_to_window(
			g->mlx, g->win, g->wall.img, x * s, y * s);
	else if (tile == 'P')
		mlx_put_image_to_window(
			g->mlx, g->win, g->player.img, x * s, y * s);
	else if (tile == 'E')
		mlx_put_image_to_window(
			g->mlx, g->win, g->exit.img, x * s, y * s);
	else if (tile == 'C')
		mlx_put_image_to_window(
			g->mlx, g->win, g->collectible.img, x * s, y * s);
}

void	draw_map(t_game *game)
{
	int	x;
	int	y;

	mlx_clear_window(game->mlx, game->win);
	y = 0;
	while (game->map[y])
	{
		x = 0;
		while (game->map[y][x])
		{
			draw_tile(game, game->map[y][x], x, y);
			x++;
		}
		y++;
	}
	display_info(game);
}

int	init_window(t_game *game)
{
	int	map_width;
	int	map_height;
	int	window_width;
	int	window_height;

	map_width = get_map_width(game->map);
	map_height = get_map_height(game->map);
	window_width = map_width * game->tile_size;
	window_height = map_height * game->tile_size;
	game->win = mlx_new_window(
			game->mlx, window_width, window_height, "So Long");
	if (!game->win)
	{
		ft_printf("Error creating window\n");
		return (0);
	}
	return (1);
}

int	main(int argc, char **argv)
{
	t_game	game;

	(void)argc;
	ft_bzero(&game, sizeof(t_game));
	game.mlx = mlx_init();
	if (!game.mlx)
	{
		ft_printf("Error initializing MLX\n");
		return (1);
	}
	init_images(&game);
	game.tile_size = 64;
	parse_map(&game, argv[1]);
	if (!init_window(&game))
		return (1);
	load_images(&game);
	mlx_key_hook(game.win, handle_keypress, &game);
	mlx_hook(game.win, 17, 0, handle_close, &game);
	game.moves = 0;
	draw_map(&game);
	mlx_loop(game.mlx);
	return (0);
}
