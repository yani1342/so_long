/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libftprintf.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/07 12:31:37 by ymsa              #+#    #+#             */
/*   Updated: 2024/12/07 12:36:21 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stddef.h>
# include <stdlib.h>
# include <stdio.h>
# include <string.h>
# include <stdarg.h>

# define HEX_LOW_BASE "0123456789abcdef"
# define HEX_UP_BASE "0123456789ABCDEF"

void	ft_printchar(char c, int *counter);
void	ft_printnbr(int nb, int *counter);
void	ft_printstr(char *c, int *counter);
void	ft_printptr(void *ptr, int *counter);
void	ft_printhexup(unsigned int nb, int *counter);
void	ft_printhexlow(unsigned int nb, int *counter);
void	ft_print_unsigned(unsigned int nb, int *counter);
void	ft_format(va_list va, const char *str, int *counter);

int		ft_printf(const char *format, ...);

#endif
