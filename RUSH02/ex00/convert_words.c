/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   convert_words.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilasita <lilasita@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 14:15:24 by lilasita          #+#    #+#             */
/*   Updated: 2026/11/28 14:15:24 by lilasita         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

int	print_word(char *dict, char *key, char *separator, int *first)
{
	char	*value;
	int		length;

	if (!dict_find(dict, key, &value, &length))
		return (0);
	if (!*first && !write_text(separator, ft_strlen(separator)))
		return (0);
	if (!write_text(value, length))
		return (0);
	*first = 0;
	return (1);
}

int	print_number_word(char *dict, int number, char *separator, int *first)
{
	char	key[4];

	number_key(number, key);
	return (print_word(dict, key, separator, first));
}

int	print_under_1000(char *dict, int number, char *separator, int *first)
{
	if (number >= 100)
	{
		if (!print_number_word(dict, number / 100, separator, first)
			|| !print_word(dict, "100", " ", first))
			return (0);
		number %= 100;
		if (number > 0 && !write_text(" and ", 5))
			return (0);
		separator = "";
	}
	if (number >= 20)
	{
		if (!print_number_word(dict, number / 10 * 10, separator, first))
			return (0);
		number %= 10;
		separator = "-";
	}
	if (number > 0)
		return (print_number_word(dict, number, separator, first));
	return (1);
}

int	print_power(char *dict, int power, int *first)
{
	char	*value;
	int		length;

	if (!dict_find_power(dict, power, &value, &length))
		return (0);
	if (!*first && !write_text(" ", 1))
		return (0);
	if (!write_text(value, length))
		return (0);
	*first = 0;
	return (1);
}

int	has_later_number(char *number, int position, int length)
{
	while (position < length)
	{
		if (number[position] != '0')
			return (1);
		position++;
	}
	return (0);
}
