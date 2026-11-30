/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dict_read.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilasita <lilasita@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 14:15:24 by lilasita          #+#    #+#             */
/*   Updated: 2026/11/28 14:15:24 by lilasita         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"
#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>

char	*ft_grow(char *data, int length, int new_size)
{
	char	*new_data;
	int		i;

	new_data = malloc(new_size);
	if (!new_data)
	{
		free(data);
		return (0);
	}
	i = 0;
	while (i < length)
	{
		new_data[i] = data[i];
		i++;
	}
	free(data);
	return (new_data);
}

int	read_all(int fd, char **data, int *length, int *capacity)
{
	int	bytes;

	while (1)
	{
		if (*length == *capacity)
		{
			if (*capacity > 1073741823)
				return (0);
			*data = ft_grow(*data, *length, *capacity * 2);
			if (!*data)
				return (0);
			*capacity *= 2;
		}
		bytes = read(fd, *data + *length, *capacity - *length);
		if (bytes < 0)
			return (0);
		if (bytes == 0)
			return (1);
		*length += bytes;
	}
}

int	read_file(int fd, char **data, int *length, int *capacity)
{
	int	result;

	*capacity = 1024;
	*length = 0;
	*data = malloc(*capacity);
	if (!*data)
		return (close(fd), 0);
	result = read_all(fd, data, length, capacity);
	if (close(fd) < 0)
		result = 0;
	if (!result)
	{
		free(*data);
		*data = 0;
	}
	return (result);
}

int	dict_load(char *path, char **dict)
{
	int		fd;
	int		length;
	int		capacity;
	char	*data;

	fd = open(path, O_RDONLY);
	if (fd < 0)
		return (0);
	if (!read_file(fd, &data, &length, &capacity))
		return (0);
	if (!dict_valid(data, length))
		return (free(data), 0);
	if (length == capacity)
	{
		data = ft_grow(data, length, capacity + 1);
		if (!data)
			return (0);
	}
	data[length] = '\0';
	*dict = data;
	return (1);
}
