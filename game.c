/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <ymsa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/21 14:46:35 by ymsa              #+#    #+#             */
/*   Updated: 2025/05/21 14:46:35 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	init_game(t_game *game)
{
	game->win = NULL;
	game->map = NULL;
	game->tile_size = 64;
	game->moves = 0;
	game->collectibles = 0;
	game->player_pos.x = 0;
	game->player_pos.y = 0;
	init_images(game);
}

void	display_info(t_game *game)
{
	char	*moves_str;
	char	*collectibles_str;
	char	*final_str;

	moves_str = ft_itoa(game->moves);
	collectibles_str = ft_itoa(game->collectibles);
	final_str = ft_strjoin("Moves: ", moves_str);
	mlx_string_put(game->mlx, game->win, 10, 10, 0xFFFFFF, final_str);
	free(final_str);
	final_str = ft_strjoin("Restants: ", collectibles_str);
	mlx_string_put(game->mlx, game->win, 10, 30, 0xFFFFFF, final_str);
	free(final_str);
	free(moves_str);
	free(collectibles_str);
}

int	handle_close(t_game *game)
{
	free_all(game);
	exit(0);
	return (0);
}

size_t	len(long nbr)
{
	size_t	len;

	len = 0;
	if (nbr == 0)
		return (1);
	while (nbr > 0)
	{
		len++;
		nbr /= 10;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	long	nbr;
	size_t	size;
	char	*str;
	int		negative;

	nbr = n;
	negative = (nbr < 0);
	if (negative)
		nbr = -nbr;
	size = len(nbr) + negative;
	str = (char *)malloc(size + 1);
	if (!str)
		return (NULL);
	str[size] = '\0';
	while (size > 0)
	{
		size--;
		str[size] = (nbr % 10) + '0';
		nbr /= 10;
		if (size == 0 && negative)
			str[size] = '-';
	}
	return (str);
}
