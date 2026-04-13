/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printnbr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/08 18:14:16 by ymsa              #+#    #+#             */
/*   Updated: 2024/12/08 19:06:05 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_printnbr(int nb, int *counter)
{
	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		*counter += 11;
	}
	else if (nb < 0)
	{
		ft_printchar('-', counter);
		nb = nb * -1;
		ft_printnbr((nb), counter);
	}
	else if (nb >= 10)
	{
		ft_printnbr((nb / 10), counter);
		ft_printnbr((nb % 10), counter);
	}
	else
	{
		ft_printchar((nb + '0'), counter);
	}
}
