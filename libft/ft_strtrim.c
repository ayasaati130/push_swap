/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asaati <asaati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 12:13:57 by asaati            #+#    #+#             */
/*   Updated: 2025/06/05 12:29:45 by asaati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_char_in_set(char c, char const *set)
{
	size_t	i;

	i = 0;
	while (set[i] != '\0')
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*trimmed_str;
	size_t	len;
	size_t	start_idx;
	size_t	trimmed_len;

	if (!s1)
		return (NULL);
	len = ft_strlen(s1);
	start_idx = 0;
	while (start_idx < len && is_char_in_set(s1[start_idx], set))
		start_idx++;
	while (len > start_idx && is_char_in_set(s1[len - 1], set))
		len--;
	trimmed_len = len - start_idx;
	trimmed_str = (char *)malloc(sizeof(char) * (trimmed_len + 1));
	if (!trimmed_str)
		return (NULL);
	len = 0;
	while (len < trimmed_len)
	{
		trimmed_str[len] = s1[start_idx + len];
		len++;
	}
	trimmed_str[trimmed_len] = '\0';
	return (trimmed_str);
}
