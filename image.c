/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   image.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <ymsa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/30 21:13:16 by ymsa              #+#    #+#             */
/*   Updated: 2025/05/22 17:16:31 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

// Fonction pour charger une image XPM
void	load_texture(void *mlx, t_img *img, char *path)
{
	img->img = mlx_xpm_file_to_image(mlx, path, &img->width, &img->height);
	if (!img->img)
	{
		ft_printf("Error: Failed to load %s\n", path);
		exit(1);
	}
}

// Charger toutes les images
void	load_images(t_game *game)
{
	load_texture(game->mlx, &game->player, "textures/player.xpm");
	load_texture(game->mlx, &game->wall, "textures/wall.xpm");
	load_texture(game->mlx, &game->floor, "textures/floor.xpm");
	load_texture(game->mlx, &game->collectible, "textures/collectible.xpm");
	load_texture(game->mlx, &game->exit, "textures/exit.xpm");
}

void	init_images(t_game *game)
{
	game->player.img = NULL;
	game->wall.img = NULL;
	game->floor.img = NULL;
	game->collectible.img = NULL;
	game->exit.img = NULL;
}
