/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilasita <lilasita@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 14:14:03 by lilasita          #+#    #+#             */
/*   Updated: 2026/11/28 14:14:06 by lilasita         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"
#include <unistd.h>

int	is_number(char *number)
{
	int	i;

	if (!number[0])
		return (0);
	i = 0;
	while (number[i])
	{
		if (number[i] < '0' || number[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

int	get_arguments(int argc, char **argv, char **path, char **number)
{
	if (argc == 2)
	{
		*path = "numbers.dict";
		*number = argv[1];
	}
	else if (argc == 3)
	{
		*path = argv[1];
		*number = argv[2];
	}
	else
		return (0);
	return (1);
}

int	main(int argc, char **argv)
{
	char	*path;
	char	*number;
	char	*dict;

	if (!get_arguments(argc, argv, &path, &number))
	{
		write(1, "Error\n", 6);
		return (1);
	}
	if (!is_number(number))
	{
		write(1, "Error\n", 6);
		return (1);
	}
	dict = 0;
	if (!dict_load(path, &dict) || !convert_and_print(number, dict))
	{
		dict_free(dict);
		write(1, "Dict Error\n", 11);
		return (1);
	}
	dict_free(dict);
	return (0);
}
