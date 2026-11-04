/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: boadopo <boadopo@student.42angouleme.fr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 09:42:44 by boadopo           #+#    #+#             */
/*   Updated: 2026/11/03 16:40:53 by boadopo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*ft_sweet_read_line(char *buffer, char *ptr, int fd)
{
	int		i;
	char	*tmp;

	i = 1;
	while (i > 0 && !ft_strchr(buffer, '\n'))
	{
		i = read(fd, ptr, BUFFER_SIZE);
		if (i < 0)
		{
			free(buffer);
			return (NULL);
		}
		if (i == 0)
			break ;
		ptr[i] = '\0';
		tmp = ft_join_free(buffer, ptr);
		if (!tmp)
			return (NULL);
		buffer = tmp;
	}
	return (buffer);
}

char	*ft_read_line(char *buffer, int fd)
{
	char	*ptr;

	if (!buffer)
		buffer = ft_calloc(1, sizeof(char));
	if (!buffer)
		return (NULL);
	ptr = ft_calloc(BUFFER_SIZE + 1, sizeof(char));
	if (!ptr)
	{
		free(buffer);
		return (NULL);
	}
	buffer = ft_sweet_read_line(buffer, ptr, fd);
	if (!buffer || !buffer[0])
	{
		free(buffer);
		free(ptr);
		return (NULL);
	}
	free(ptr);
	return (buffer);
}

char	*extract_line(char *buffer)
{
	size_t	i;
	char	*wrd;

	if (!buffer || !buffer[0])
		return (NULL);
	i = 0;
	while (buffer[i] && buffer[i] != '\n')
		i++;
	if (buffer[i] == '\n')
		i++;
	wrd = ft_calloc(i + 1, sizeof(char));
	if (!wrd)
		return (NULL);
	while (i > 0)
	{
		i--;
		wrd[i] = buffer[i];
	}
	return (wrd);
}

char	*clean_line(char *buffer)
{
	size_t	i;
	size_t	j;
	char	*wrd;

	i = 0;
	while (buffer[i] && buffer[i] != '\n')
		i++;
	if (buffer[i] == '\n')
		i++;
	if (!buffer[i])
	{
		free(buffer);
		return (NULL);
	}
	wrd = ft_calloc(ft_strlen(buffer) - i + 1, sizeof(char));
	if (!wrd)
	{
		free(buffer);
		return (NULL);
	}
	j = 0;
	while (buffer[i])
		wrd[j++] = buffer[i++];
	free(buffer);
	return (wrd);
}

char	*get_next_line(int fd)
{
	static char	*buffer[FD_MAX];
	char		*line;

	if (fd < 0 || fd >= FD_MAX || BUFFER_SIZE <= 0)
		return (NULL);
	buffer[fd] = ft_read_line(buffer[fd], fd);
	if (!buffer[fd])
		return (NULL);
	line = extract_line(buffer[fd]);
	if (!line)
	{
		free(buffer[fd]);
		buffer[fd] = NULL;
		return (NULL);
	}
	buffer[fd] = clean_line(buffer[fd]);
	return (line);
}
