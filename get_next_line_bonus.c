/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ohajjaji <ohajjaji@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 09:22:06 by ohajjaji          #+#    #+#             */
/*   Updated: 2026/11/20 09:22:11 by ohajjaji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*print_line(char **container)
{
	int		pos;
	char	*line;
	char	*rest;

	rest = NULL;
	if (!*container || (*container)[0] == '\0')
		return (free_container(container));
	pos = is_new_line(*container);
	if (pos == 0)
		pos = ft_strlen(*container);
	line = join(NULL, *container, pos);
	if (!line)
		return (free_container(container));
	if ((*container)[pos] != '\0')
	{
		rest = join(NULL, *container + pos, ft_strlen(*container + pos));
		if (!rest)
		{
			free(line);
			return (free_container(container));
		}
	}
	free(*container);
	*container = rest;
	return (line);
}

char	*read_line(int fd, char **container)
{
	int		rd;
	char	*buffer;

	buffer = malloc((size_t)BUFFER_SIZE + 1);
	if (!buffer)
		return (free_container(container));
	rd = 1;
	while (!is_new_line(*container) && rd > 0)
	{
		rd = read(fd, buffer, BUFFER_SIZE);
		if (rd == -1)
		{
			free(buffer);
			return (free_container(container));
		}
		buffer[rd] = '\0';
		*container = join(*container, buffer, rd);
		if (!*container)
		{
			free(buffer);
			return (free_container(container));
		}
	}
	free(buffer);
	return (print_line(container));
}

char	*get_next_line(int fd)
{
	static char	*container[MAX_FD];
	char		*line;

	if (fd < 0 || fd >= MAX_FD || BUFFER_SIZE <= 0)
		return (NULL);
	line = read_line(fd, &container[fd]);
	return (line);
}
