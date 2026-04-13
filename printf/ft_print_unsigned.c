/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printunsint.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/19 12:04:47 by ymsa              #+#    #+#             */
/*   Updated: 2024/12/19 14:59:49 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_print_unsigned(unsigned int nb, int *counter)

{
	if (nb >= 10)
		ft_print_unsigned(nb / 10, counter);
	ft_printchar((nb % 10) + '0', counter);
}
