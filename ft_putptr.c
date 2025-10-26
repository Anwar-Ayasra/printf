/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anayasra <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 16:34:17 by anayasra          #+#    #+#             */
/*   Updated: 2025/09/15 17:10:33 by anayasra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(unsigned long long p)
{
	char		buf[17];
	const char	*base;
	int			i;
	int			w;

	if (p == 0)
		return (write(1, "(nil)", 5));
	w = write(1, "0x", 2);
	base = "0123456789abcdef";
	i = 0;
	while (p > 0)
	{
		buf[i++] = base[p % 16];
		p /= 16;
	}
	while (i > 0)
		w += write(1, &buf[--i], 1);
	return (w);
}
