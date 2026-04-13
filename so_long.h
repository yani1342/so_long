/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <ymsa@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/17 15:03:17 by ymsa              #+#    #+#             */
/*   Updated: 2025/05/22 17:16:41 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include <unistd.h>
# include <stddef.h>
# include <stdlib.h>
# include <stdio.h>
# include <string.h>
# include <stdarg.h>
# include <fcntl.h>
# include "minilibx-linux/mlx.h"
# include "printf/ft_printf.h"

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1024
# endif

typedef struct s_img
{
	int		width;
	int		height;
	void	*img;
}	t_img;

typedef struct s_coord
{
	int	x;
	int	y;
}	t_coord;

typedef struct s_game
{
	void	*mlx;
	void	*win;
	char	**map;
	int		tile_size;
	int		moves;
	int		collectibles;
	t_img	player;
	t_img	wall;
	t_img	floor;
	t_img	collectible;
	t_img	exit;
	t_coord	player_pos;
}	t_game;

# define WIN_TITLE "so_long"
# define ESC_KEY 65307
# define KEY_UP    119
# define KEY_DOWN  115
# define KEY_LEFT  97
# define KEY_RIGHT 100

void	load_images(t_game *game);
void	draw_map(t_game *game);
void	load_texture(void *mlx, t_img *img, char *path);
void	free_images(t_game *game);
void	load_map(t_game *game, char *file);
void	free_all(t_game *game);
void	free_map(char **map);
void	validate_map(t_game *game);
void	validate_path(t_game *game);
void	parse_map(t_game *game, char *filename);

int		is_rectangular(char **map);
int		has_valid_walls(char **map);
int		handle_keypress(int keycode, t_game *game);
int		handle_close(t_game *game);
int		get_map_width(char **map);
int		get_map_height(char **map);
int		has_required_elements(char **map);
int		has_top_and_bottom_walls(char **map, int width, int height);
int		has_side_walls(char **map, int width, int height);
int		main(int argc, char **argv);
int		check_ber_extension(char *filename);
int		has_only_valid_chars(char **map);
int		is_all_reachable(char **map);

void	init_images(t_game *game);
void	init_game(t_game *game);
void	find_player(t_game *game);
void	move_player(t_game *game, int new_x, int new_y);
void	count_collectibles(t_game *game);
void	display_info(t_game *game);
void	flood_fill(char **map, int x, int y);
void	count_elements(char **map, int *p, int *e, int *c);
void	ft_bzero(void *s, size_t n);

size_t	ft_strlen(const char *s);
char	**duplicate_map(char **map);
char	*get_next_line(int fd);
char	*ft_strjoin(char const *s1, char const *s2);
char	*ft_strchr(const char *s, int c);
char	*ft_itoa(int n);
char	*ft_substr(char const *s, unsigned int start, size_t len);
char	*ft_strdup(const char *s);

#endif
