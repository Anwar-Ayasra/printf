/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anayasra <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 17:10:48 by anayasra          #+#    #+#             */
/*   Updated: 2025/09/15 17:17:08 by anayasra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	char	buf[11];
	long	x;
	int		i;
	int		w;

	x = n;
	i = 0;
	w = 0;
	if (x == 0)
		return (write(1, "0", 1));
	if (x < 0)
	{
		w += write(1, "-", 1);
		x = -x;
	}
	while (x > 0)
	{
		buf[i++] = '0' + (x % 10);
		x /= 10;
	}
	while (i-- > 0)
		w += write(1, &buf[i], 1);
	return (w);
}

int	ft_putunbr(unsigned int n)
{
	char	buf[11];
	int		i;
	int		w;

	if (n == 0)
		return ((int)write(1, "0", 1));
	i = 0;
	w = 0;
	while (n > 0)
	{
		buf[i++] = (char)('0' + (n % 10));
		n /= 10;
	}
	while (i--)
		w += (int)write(1, &buf[i], 1);
	return (w);
}

int	ft_puthex(unsigned int n, char format)
{
	const char	*base;
	char		buf[9];
	int			i;
	int			w;

	if (format == 'X')
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	if (n == 0)
		return (write(1, "0", 1));
	i = 0;
	while (n > 0)
	{
		buf[i++] = base[n % 16];
		n /= 16;
	}
	w = 0;
	while (i > 0)
		w += write(1, &buf[--i], 1);
	return (w);
}
