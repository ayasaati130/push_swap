/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asaati <asaati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 11:57:23 by asaati            #+#    #+#             */
/*   Updated: 2025/06/05 11:12:53 by asaati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	len;
	char	*dup_str;
	size_t	i;

	len = ft_strlen(s);
	dup_str = (char *)malloc(sizeof(char) * (len + 1));
	if (dup_str == NULL)
	{
		return (NULL);
	}
	i = 0;
	while (i < len)
	{
		dup_str[i] = s[i];
		i++;
	}
	dup_str[i] = '\0';
	return (dup_str);
}
