/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <ymsa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/21 14:46:13 by ymsa              #+#    #+#             */
/*   Updated: 2025/05/21 14:46:13 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	move_player(t_game *game, int new_x, int new_y)
{
	if (game->map[new_y][new_x] == '1')
		return ;
	if (game->map[new_y][new_x] == 'E' && game->collectibles != 0)
		return ;
	if (game->map[new_y][new_x] == 'C')
	{
		game->collectibles--;
		game->map[new_y][new_x] = '0';
	}
	if (game->map[new_y][new_x] == 'E' && game->collectibles == 0)
	{
		ft_printf("Lamine Yamal has won the Ballon d'or in %d moves !\n",
			game->moves + 1);
		usleep(1000000);
		handle_close(game);
		return ;
	}
	game->map[game->player_pos.y][game->player_pos.x] = '0';
	game->player_pos.x = new_x;
	game->player_pos.y = new_y;
	game->map[new_y][new_x] = 'P';
	game->moves++;
	draw_map(game);
	ft_printf("Moves: %d | Collectibles restants: %d\n", game->moves,
		game->collectibles);
}

void	find_player(t_game *game)
{
	int	i;
	int	j;

	i = 0;
	while (game->map[i])
	{
		j = 0;
		while (game->map[i][j])
		{
			if (game->map[i][j] == 'P')
			{
				game->player_pos.x = j;
				game->player_pos.y = i;
			}
			j++;
		}
		i++;
	}
}

int	handle_keypress(int keycode, t_game *game)
{
	int	x;
	int	y;

	x = game->player_pos.x;
	y = game->player_pos.y;
	if (keycode == ESC_KEY)
		handle_close(game);
	else if (keycode == KEY_UP)
		move_player(game, x, y - 1);
	else if (keycode == KEY_DOWN)
		move_player(game, x, y + 1);
	else if (keycode == KEY_LEFT)
		move_player(game, x - 1, y);
	else if (keycode == KEY_RIGHT)
		move_player(game, x + 1, y);
	return (0);
}

void	count_collectibles(t_game *game)
{
	int	i;
	int	j;
	int	count;

	count = 0;
	i = 0;
	j = 0;
	while (game->map[i])
	{
		j = 0;
		while (game->map[i][j])
		{
			if (game->map[i][j] == 'C')
				count++;
			j++;
		}
		i++;
	}
	game->collectibles = count;
}
