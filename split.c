/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asaati <asaati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 10:36:07 by asaati            #+#    #+#             */
/*   Updated: 2025/09/02 10:36:09 by asaati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_substring(char *s, char c)
{
	int		count;
	bool	is_inside_nb;

	count = 0;
	while (*s)
	{
		is_inside_nb = false;
		while (*s == c)
			++s;
		while (*s != c && *s)
		{
			if (!is_inside_nb)
			{
				++count;
				is_inside_nb = true;
			}
			++s;
		}
	}
	return (count);
}

static char	*get_next_substring(char *s, char c)
{
	static int	cursor = 0;
	char		*next_word;
	int			len;
	int			i;

	len = 0;
	i = 0;
	while (s[cursor] == c)
		++cursor;
	while ((s[cursor + len] != c) && s[cursor + len])
		++len;
	next_word = malloc((size_t)len * sizeof(char) + 1);
	if (!next_word)
		return (NULL);
	while ((s[cursor] != c) && s[cursor])
		next_word[i++] = s[cursor++];
	next_word[i] = '\0';
	return (next_word);
}

char	**split(char *s, char c)
{
	int		words_count;
	char	**result;
	int		i;

	i = 0;
	words_count = count_substring(s, c);
	if (!words_count)
		exit(1);
	result = malloc(sizeof(char *) * (size_t)(words_count + 2));
	if (!result)
		return (NULL);
	while (words_count-- >= 0)
	{
		if (i == 0)
		{
			result[i] = malloc(sizeof(char));
			if (!result[i])
				return (NULL);
			result[i++][0] = '\0';
			continue ;
		}
		result[i++] = get_next_substring(s, c);
	}
	result[i] = NULL;
	return (result);
}
