/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   convert_groups.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilasita <lilasita@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 14:15:24 by lilasita          #+#    #+#             */
/*   Updated: 2026/11/28 14:15:24 by lilasita         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

int	print_group(char *number, char *dict, int *state)
{
	int		value;
	char	*separator;

	value = get_group(number, &state[0], state[1]);
	if (value == 0)
		return (1);
	separator = "";
	if (!state[2])
	{
		if (value < 100 && !has_later_number(number, state[0],
				ft_strlen(number)))
			separator = " and ";
		else
			separator = ", ";
	}
	if (!print_under_1000(dict, value, separator, &state[2]))
		return (0);
	if (state[3] > 0 && !print_power(dict, state[3], &state[2]))
		return (0);
	return (1);
}

int	print_groups(char *number, char *dict, int *first)
{
	int	state[4];

	state[0] = 0;
	state[1] = ft_strlen(number) % 3;
	if (state[1] == 0)
		state[1] = 3;
	state[2] = *first;
	state[3] = (ft_strlen(number) + 2) / 3 - 1;
	while (state[3] >= 0)
	{
		if (!print_group(number, dict, state))
			return (0);
		state[1] = 3;
		state[3]--;
	}
	*first = state[2];
	return (1);
}

int	convert_and_print(char *number, char *dict)
{
	int	i;
	int	first;

	i = 0;
	while (number[i] == '0' && number[i + 1])
		i++;
	number += i;
	if (!check_number(number, dict))
		return (0);
	first = 1;
	if (number[0] == '0')
		return (print_word(dict, "0", "", &first)
			&& write_text("\n", 1));
	if (!print_groups(number, dict, &first))
		return (0);
	return (write_text("\n", 1));
}
