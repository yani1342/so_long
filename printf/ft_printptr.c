/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printptr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/09 18:45:50 by ymsa              #+#    #+#             */
/*   Updated: 2024/12/09 19:31:10 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_printptr(void *ptr, int *counter)
{
	unsigned long	address;
	char			buffer[16];
	int				i;

	if (ptr == 0)
	{
		write (1, "(nil)", 5);
		*counter += 5;
		return ;
	}
	address = (unsigned long)ptr;
	write (1, "0x", 2);
	*counter += 2;
	i = 0;
	while (address > 0)
	{
		buffer[i++] = HEX_LOW_BASE[address % 16];
		address /= 16;
	}
	while (i-- > 0)
	{
		write (1, &buffer[i], 1);
		(*counter)++;
	}
}
