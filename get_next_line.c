/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jopajuel <jopajuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 12:09:01 by jopajuel          #+#    #+#             */
/*   Updated: 2026/02/09 16:48:28 by jopajuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

static char	*ft_get_storage(int fd, char *all_data)
{
	int		len_read;
	char	*folder;

	folder = malloc(sizeof(char) * BUFFER_SIZE + 1);
	if (!folder)
		return (NULL);
	len_read = 1;
	while (!(ft_strchr(all_data, '\n')) && len_read != 0)
	{
		len_read = read(fd, folder, BUFFER_SIZE);
		if (len_read == -1)
		{
			free(folder);
			free(all_data);
			return (NULL);
		}
		folder[len_read] = '\0';
		all_data = ft_strjoin(all_data, folder);
	}
	free(folder);
	return (all_data);
}

static char	*ft_get_line(char *all_data)
{
	int		i;
	char	*line;

	if (!all_data || !all_data[0])
		return (NULL);
	i = 0;
	while (all_data[i] && all_data[i] != '\n')
		i++;
	line = malloc(sizeof(char) * (i + 2));
	if (!line)
		return (NULL);
	i = 0;
	while (all_data[i] != '\n' && all_data[i])
	{
		line[i] = all_data[i];
		i++;
	}
	if (all_data[i] == '\n')
	{
		line[i] = all_data[i];
		i++;
	}
	line[i] = '\0';
	return (line);
}

static char	*ft_clean(char *all_data)
{
	int		i;
	char	*buff;
	int		j;

	if (!all_data)
		return (NULL);
	i = 0;
	while (all_data[i] != '\n' && all_data[i])
		i++;
	if (!all_data[i])
	{
		free(all_data);
		return (NULL);
	}
	buff = malloc(sizeof(char) * (ft_strlen(all_data) - i + 1));
	if (!buff)
		return (NULL);
	j = 0;
	while (all_data[++i])
		buff[j++] = all_data[i];
	buff[j] = '\0';
	free(all_data);
	return (buff);
}

char	*get_next_line(int fd)
{
	static char	*all_data;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0 || (read(fd, 0, 0) < 0))
	{
		if (all_data)
		{
			free(all_data);
			all_data = NULL;
			return (NULL);
		}
	}
	all_data = ft_get_storage(fd, all_data);
	line = ft_get_line(all_data);
	all_data = ft_clean(all_data);
	return (line);
}
