/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asaati <asaati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/20 07:59:27 by asaati            #+#    #+#             */
/*   Updated: 2025/06/23 07:55:36 by asaati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_puthex_l(uintptr_t	n)
{
	int		count;
	char	*base;

	count = 0;
	base = "0123456789abcdef";
	if (n == 0)
	{
		count += ft_putchar('0');
	}
	else
	{
		if (n >= 16)
			count += ft_puthex_l(n / 16);
		count += ft_putchar(base[n % 16]);
	}
	return (count);
}

int	ft_putptr(void *ptr)
{
	int			count;
	uintptr_t	ptradd;

	count = 0;
	if (ptr == NULL)
	{
		count += ft_putstr("(nil)");
	}
	else
	{
		ptradd = (uintptr_t)ptr;
		count += ft_putstr("0x");
		count += ft_puthex_l(ptradd);
	}
	return (count);
}
