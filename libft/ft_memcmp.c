/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asaati <asaati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 11:38:05 by asaati            #+#    #+#             */
/*   Updated: 2025/06/06 09:38:59 by asaati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*ptr1;
	const unsigned char	*ptr2;
	size_t				i;

	ptr1 = s1;
	ptr2 = s2;
	i = 0;
	if (n == 0)
	{
		return (0);
	}
	while (i < n && ptr1[i] == ptr2[i])
	{
		i++;
	}
	if (i == n)
	{
		return (0);
	}
	return ((int)(ptr1[i] - ptr2[i]));
}
