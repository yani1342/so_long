/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <ymsa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/21 14:46:44 by ymsa              #+#    #+#             */
/*   Updated: 2025/05/21 14:46:44 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	free_map(char **map)
{
	int	i;

	i = 0;
	if (!map)
		return ;
	while (map[i])
	{
		free(map[i]);
		i++;
	}
	free(map);
}

void	free_images(t_game *game)
{
	if (game->mlx)
	{
		if (game->player.img)
			mlx_destroy_image(game->mlx, game->player.img);
		if (game->wall.img)
			mlx_destroy_image(game->mlx, game->wall.img);
		if (game->floor.img)
			mlx_destroy_image(game->mlx, game->floor.img);
		if (game->collectible.img)
			mlx_destroy_image(game->mlx, game->collectible.img);
		if (game->exit.img)
			mlx_destroy_image(game->mlx, game->exit.img);
	}
}

void	free_all(t_game *game)
{	
	free_images(game);
	free_map(game->map);
	if (game->win)
	{
		mlx_destroy_window(game->mlx, game->win);
		game->win = NULL;
	}
	if (game->mlx)
	{
		mlx_destroy_display(game->mlx);
		free(game->mlx);
	}
}
