/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asaati <asaati@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/25 08:06:31 by asaati            #+#    #+#             */
/*   Updated: 2025/07/25 08:08:04 by asaati           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*get_line(char *new_buff)
{
	unsigned int	i;

	i = 0;
	if (!new_buff || !new_buff[0])
		return (NULL);
	while (new_buff[i] && new_buff[i] != '\n')
		i++;
	if (new_buff[i] == '\n')
		i++;
	return (ft_substr(new_buff, 0, i));
}

static char	*update_new_buff(char *new_buff)
{
	unsigned int	i;
	char			*new_new_buff;

	i = 0;
	while (new_buff[i] && new_buff[i] != '\n')
		i++;
	if (!new_buff[i])
	{
		free(new_buff);
		return (NULL);
	}
	i++;
	new_new_buff = ft_strdup(new_buff + i);
	free(new_buff);
	return (new_new_buff);
}

static char	*read_to_reach_newline(int fd, char *new_buff)
{
	char	*buffer;
	ssize_t	bytes_to_read;

	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return (free(new_buff), NULL);
	bytes_to_read = 1;
	while ((new_buff == NULL || !ft_strchr(new_buff, '\n'))
		&& bytes_to_read > 0)
	{
		bytes_to_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_to_read < 0)
			return (free(buffer), free(new_buff), NULL);
		buffer[bytes_to_read] = '\0';
		new_buff = ft_strjoin(new_buff, buffer);
		if (!new_buff)
			return (free(buffer), NULL);
	}
	free(buffer);
	return (new_buff);
}

char	*get_next_line(int fd)
{
	static char	*new_buff;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	new_buff = read_to_reach_newline(fd, new_buff);
	if (!new_buff)
		return (NULL);
	line = get_line(new_buff);
	new_buff = update_new_buff(new_buff);
	return (line);
}
