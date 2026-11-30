/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dict_lookup.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilasita <lilasita@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 14:15:24 by lilasita          #+#    #+#             */
/*   Updated: 2026/11/28 14:15:24 by lilasita         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

int	key_matches(char *dict, int start, int end, char *key)
{
	int	input_start;
	int	dict_start;
	int	i;
	int	j;

	input_start = 0;
	dict_start = start;
	while (key[input_start] == '0' && key[input_start + 1])
		input_start++;
	while (dict[dict_start] == '0' && dict_start + 1 < end)
		dict_start++;
	i = dict_start;
	j = input_start;
	while (i < end && key[j] && dict[i] == key[j])
	{
		i++;
		j++;
	}
	return (i == end && key[j] == '\0');
}

int	power_matches(char *dict, int start, int end, int power)
{
	int	i;

	if (power > 715827882 || end - start != 1 + power * 3)
		return (0);
	if (dict[start] != '1')
		return (0);
	i = start + 1;
	while (i < end && dict[i] == '0')
		i++;
	return (i == end);
}

int	get_value(char *dict, int *bounds, char **value)
{
	int	start;
	int	end;
	int	length;

	start = bounds[0];
	end = bounds[1];
	while (start < end && dict[start] == ' ')
		start++;
	start++;
	while (start < end && dict[start] == ' ')
		start++;
	*value = dict + start;
	length = end - start;
	while (length > 0 && (*value)[length - 1] == ' ')
		length--;
	return (length + 1);
}

int	entry_key_end(char *dict, int start, int end)
{
	while (start < end && dict[start] >= '0' && dict[start] <= '9')
		start++;
	return (start);
}

int	find_entry(char *dict, char *key, int power, char **value)
{
	int	start;
	int	end;
	int	key_end;
	int	bounds[2];

	start = 0;
	while (dict[start])
	{
		end = start;
		while (dict[end] && dict[end] != '\n')
			end++;
		key_end = entry_key_end(dict, start, end);
		if ((power < 0 && key_matches(dict, start, key_end, key))
			|| (power >= 0 && power_matches(dict, start, key_end, power)))
		{
			bounds[0] = key_end;
			bounds[1] = end;
			return (get_value(dict, bounds, value));
		}
		if (!dict[end])
			return (0);
		start = end + 1;
	}
	return (0);
}
