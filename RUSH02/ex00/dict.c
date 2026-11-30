/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dict.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilasita <lilasita@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 14:15:24 by lilasita          #+#    #+#             */
/*   Updated: 2026/11/28 14:15:24 by lilasita         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

int	dict_line_valid(char *line, int length)
{
	int	i;

	if (length == 0)
		return (1);
	i = 0;
	while (i < length && line[i] >= '0' && line[i] <= '9')
		i++;
	if (i == 0)
		return (0);
	while (i < length && line[i] == ' ')
		i++;
	if (i == length || line[i++] != ':')
		return (0);
	while (i < length && line[i] == ' ')
		i++;
	while (i < length)
	{
		if (line[i] < 32 || line[i] > 126)
			return (0);
		i++;
	}
	return (1);
}

int	dict_valid(char *dict, int length)
{
	int	start;
	int	i;

	start = 0;
	i = 0;
	while (i < length)
	{
		if (dict[i] == '\0')
			return (0);
		if (dict[i] == '\n')
		{
			if (!dict_line_valid(dict + start, i - start))
				return (0);
			start = i + 1;
		}
		i++;
	}
	if (start < length && !dict_line_valid(dict + start, length - start))
		return (0);
	return (1);
}

int	dict_find(char *dict, char *key, char **value, int *length)
{
	int	result;

	result = find_entry(dict, key, -1, value);
	if (result == 0)
		return (0);
	*length = result - 1;
	return (1);
}

int	dict_find_power(char *dict, int power, char **value, int *length)
{
	int	result;

	result = find_entry(dict, 0, power, value);
	if (result == 0)
		return (0);
	*length = result - 1;
	return (1);
}
