/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printhexlow.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 16:56:43 by ymsa              #+#    #+#             */
/*   Updated: 2024/12/10 17:22:38 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_printhexlow(unsigned int nb, int *counter)
{
	char	buffer[8];
	int		i;

	i = 0;
	if (nb == 0)
	{
		write (1, "0", 1);
		(*counter)++;
		return ;
	}
	while (nb > 0)
	{
		buffer[i++] = HEX_LOW_BASE[nb % 16];
		nb /= 16;
	}
	while (i > 0)
	{
		write (1, &buffer[--i], 1);
		(*counter)++;
	}
}
