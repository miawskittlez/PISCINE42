/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_number.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilasita <lilasita@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 14:15:24 by lilasita          #+#    #+#             */
/*   Updated: 2026/11/28 14:15:24 by lilasita         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

int	check_group(char *number, char *dict, int *state)
{
	char	*word;
	int		word_length;
	int		value;

	value = get_group(number, &state[0], state[1]);
	if (value == 0)
		return (1);
	if (!has_under_1000(dict, value))
		return (0);
	if (state[2] > 0
		&& !dict_find_power(dict, state[2], &word, &word_length))
		return (0);
	return (1);
}

int	check_number(char *number, char *dict)
{
	int	state[3];
	int	groups;
	int	i;

	groups = (ft_strlen(number) + 2) / 3;
	state[0] = 0;
	state[1] = ft_strlen(number) % 3;
	if (state[1] == 0)
		state[1] = 3;
	i = 0;
	while (i < groups)
	{
		state[2] = groups - i - 1;
		if (!check_group(number, dict, state))
			return (0);
		state[1] = 3;
		i++;
	}
	if (number[0] == '0' && !has_number(dict, 0))
		return (0);
	return (1);
}
