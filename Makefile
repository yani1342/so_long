# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ymsa <ymsa@student.42.fr>                  +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/02/17 14:30:00 by ymsa              #+#    #+#              #
#    Updated: 2025/05/22 20:26:25 by ymsa             ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = so_long

SRCS = window.c image.c get_next_line.c get_next_line_utils.c map.c \
		map_pars.c move.c game.c free.c map_pars2.c valid_path.c utils.c\

OBJS = $(SRCS:.c=.o)

CC = cc

CFLAGS = -Wall -Wextra -Werror

MLX_DIR = minilibx-linux
PRINTF_DIR = printf

MLX_LIB = $(MLX_DIR)/libmlx.a
PRINTF = $(PRINTF_DIR)/libftprintf.a

all: $(NAME) $(PRINTF)

$(MLX_LIB):
	make -C $(MLX_DIR)

$(PRINTF):
		make -C $(PRINTF_DIR)
	
$(NAME): $(OBJS) $(MLX_LIB) $(PRINTF)
	$(CC) $(OBJS) $(PRINTF) -L$(MLX_DIR) -lmlx -lXext -lX11 -lm -o $(NAME)


%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf *.o
	make -C $(PRINTF_DIR) clean

fclean: clean
	rm -f ${NAME}
	make -C $(PRINTF_DIR) fclean

re: fclean all

.PHONY: fclean clean re
