/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymsa <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/07 11:52:08 by ymsa              #+#    #+#             */
/*   Updated: 2024/12/21 19:05:42 by ymsa             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

void	ft_format(va_list va, const char *str, int *counter)
{
	if (*str == 'c')
		ft_printchar((char)va_arg(va, int), counter);
	else if (*str == 's')
		ft_printstr(va_arg(va, char *), counter);
	else if (*str == 'd' || *str == 'i')
		ft_printnbr(va_arg(va, int), counter);
	else if (*str == 'p')
		ft_printptr(va_arg(va, void *), counter);
	else if (*str == 'u')
		ft_print_unsigned(va_arg(va, unsigned int), counter);
	else if (*str == 'X')
		ft_printhexup(va_arg(va, unsigned int), counter);
	else if (*str == 'x')
		ft_printhexlow(va_arg(va, unsigned int), counter);
	else if (*str == '%')
		ft_printchar(*str, counter);
}

int	ft_printf(const char *format, ...)
{
	int				counter;
	va_list			va;

	counter = 0;
	if (*format == 0)
		return (-1);
	va_start(va, format);
	while (*format)
	{
		if (*format == '%')
		{
			format++;
			ft_format (va, (char *)format, &counter);
		}
		else
			ft_printchar(*format, &counter);
		format++;
	}
	va_end(va);
	return (counter);
}
/*
int	main(void)
{
	char	a = 't';
	char	str[] = "Winter is coming";
	int	nb = 123;
	unsigned int	b = 1;

	ft_printf("Mon printf pour char : %c\n", a);
	printf("Printf char : %c\n", a);
	ft_printf("Mon printf pour str : %s\n", str);
	printf("Printf str : %s\n", str);
	ft_printf("Mon printf pour ptr : %p\n", str);
	printf("Printf ptr : %p\n", str);
	ft_printf("Mon printf pour nbr d : %d\n", nb);
	printf("Printf nbr d : %d\n", nb);
	ft_printf("Mon printf pour int : %i\n", nb);
	printf("Printf nbr int : %i\n", nb);
	ft_printf("Mon printf pour decimal number : %u\n", b);
	printf("Printf decimal number : %u\n", b);
	ft_printf("Mon printf pour hexadecimal uppercase : %X\n", b);
	printf("Printf hexadecimal uppercase : %X\n", b);
	ft_printf("Mon printf pour lowercase : %x\n", b);
	printf("Printf lowercase : %x\n", b);
}
*/
