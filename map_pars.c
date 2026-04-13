/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_pars.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <ymsa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/21 14:45:53 by ymsa              #+#    #+#             */
/*   Updated: 2025/05/21 14:45:53 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	is_rectangular(char **map)
{
	int	width;
	int	i;

	if (!map || !map[0])
		return (0);
	width = ft_strlen(map[0]);
	i = 1;
	while (map[i])
	{
		if ((int)ft_strlen(map[i]) != width)
			return (0);
		i++;
	}
	return (1);
}

int	has_top_and_bottom_walls(char **map, int width, int height)
{
	int	j;

	j = 0;
	while (j < width)
	{
		if (map[0][j] != '1' || map[height - 1][j] != '1')
			return (0);
		j++;
	}
	return (1);
}

int	has_side_walls(char **map, int width, int height)
{
	int	i;

	i = 0;
	while (i < height)
	{
		if (map[i][0] != '1' || map[i][width - 1] != '1')
			return (0);
		i++;
	}
	return (1);
}

int	has_valid_walls(char **map)
{
	int	width;
	int	height;

	width = ft_strlen(map[0]);
	height = 0;
	while (map[height])
		height++;
	if (!has_top_and_bottom_walls(map, width, height))
		return (0);
	if (!has_side_walls(map, width, height))
		return (0);
	return (1);
}

void	validate_map(t_game *game)
{
	if (!is_rectangular(game->map))
	{
		ft_printf("Error: map is not correct\n");
		free_all(game);
		exit(1);
	}
	if (!has_valid_walls(game->map))
	{
		ft_printf("Error\n");
		free_all(game);
		exit(1);
	}
	if (!has_required_elements(game->map))
	{
		ft_printf("Error: Map must contain 1 P, 1 E, and at least 1 C\n");
		free_all(game);
		exit(1);
	}
	if (!has_only_valid_chars(game->map))
	{
		ft_printf("Error: Map contains invalid characters\n");
		free_all(game);
		exit(1);
	}
}
