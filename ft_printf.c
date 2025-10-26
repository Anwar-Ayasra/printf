/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anayasra <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 15:51:27 by anayasra          #+#    #+#             */
/*   Updated: 2025/09/15 16:25:34 by anayasra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	dispatch(char c, va_list ap)
{
	if (c == 'c')
		return (ft_putchar(va_arg(ap, int)));
	else if (c == 's')
		return (ft_putstr(va_arg(ap, char *)));
	else if (c == 'd' || c == 'i')
		return (ft_putnbr(va_arg(ap, int)));
	else if (c == 'u')
		return (ft_putunbr(va_arg(ap, unsigned int)));
	else if (c == 'x' || c == 'X')
		return (ft_puthex(va_arg(ap, unsigned int), c));
	else if (c == 'p')
		return (ft_putptr(va_arg(ap, unsigned long long)));
	else if (c == '%')
		return (ft_putchar('%'));
	return (write(1, "ERROR", 5));
}

static int	write_percents(const char *s, int *i, va_list ap)
{
	int	n;

	(*i)++;
	if (!s[*i])
		return (write(1, "ERROR", 5));
	if (s[*i] == '%')
	{
		(*i)++;
		return (ft_putchar('%'));
	}
	n = dispatch(s[*i], ap);
	(*i)++;
	return (n);
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int		i;
	int		cnt;

	if (!format)
		return (-1);
	va_start(ap, format);
	i = 0;
	cnt = 0;
	while (format[i])
	{
		if (format[i] == '%')
			cnt += write_percents(format, &i, ap);
		else
			cnt += ft_putchar(format[i++]);
	}
	va_end(ap);
	return (cnt);
}
/*
#include <stdio.h>

int	main(void)
{

	char *str = NULL;
	ft_printf("%s\n", str);
	ft_printf("%p\n", str);
	ft_printf("%%%\n");
	ft_printf("\n%%%%\n");\
	ft_printf("%d", ft_printf("%s\n", "anwar"));
}
*/
