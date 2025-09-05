/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asaati <asaati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 12:34:54 by asaati            #+#    #+#             */
/*   Updated: 2025/06/05 12:26:37 by asaati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	char	minus;
	char	digit;

	if (n == -2147483648)
	{
		write(fd, "-2147483648", 11);
		return ;
	}
	if (n < 0)
	{
		minus = '-';
		write(fd, &minus, 1);
		n = -n;
	}
	if (n < 10)
	{
		digit = n + '0';
		write(fd, &digit, 1);
	}
	else
	{
		ft_putnbr_fd(n / 10, fd);
		digit = (n % 10) + '0';
		write(fd, &digit, 1);
	}
}
