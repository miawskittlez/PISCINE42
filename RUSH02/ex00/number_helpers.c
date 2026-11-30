/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   number_helpers.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilasita <lilasita@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 14:15:24 by lilasita          #+#    #+#             */
/*   Updated: 2026/11/28 14:15:24 by lilasita         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

void	number_key(int number, char *key)
{
	int	length;
	int	i;
	int	digit;

	length = 0;
	if (number == 0)
	{
		key[0] = '0';
		key[1] = '\0';
		return ;
	}
	while (number > 0)
	{
		key[length++] = number % 10 + '0';
		number /= 10;
	}
	i = 0;
	while (i < length / 2)
	{
		digit = key[i];
		key[i] = key[length - i - 1];
		key[length - i - 1] = digit;
		i++;
	}
	key[length] = '\0';
}

int	get_group(char *number, int *position, int size)
{
	char	group[4];
	int		i;

	i = 0;
	while (i < size)
	{
		group[i] = number[*position];
		(*position)++;
		i++;
	}
	group[i] = '\0';
	return (ft_atoi(group));
}

int	has_number(char *dict, int number)
{
	char	key[4];
	char	*value;
	int		length;

	number_key(number, key);
	return (dict_find(dict, key, &value, &length));
}

int	has_under_1000(char *dict, int number)
{
	if (number >= 100)
	{
		if (!has_number(dict, number / 100) || !has_number(dict, 100))
			return (0);
		number %= 100;
	}
	if (number >= 20)
	{
		if (!has_number(dict, number / 10 * 10))
			return (0);
		number %= 10;
	}
	if (number > 0 && number < 20 && !has_number(dict, number))
		return (0);
	return (1);
}
