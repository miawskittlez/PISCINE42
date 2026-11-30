/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_if.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilasita <lilasita@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 17:24:15 by lilasita          #+#    #+#             */
/*   Updated: 2026/11/30 12:24:18 by lilasita         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_count_if(char **tab, int length, int (*f)(char*))
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (i < length)
	{
		if (f(tab[i]) != 0)
			count++;
		i++;
	}
	return (count);
}

// int	starts_with_a(char *s)
// {
// 	return (s[0] == 'a');
// }

// int	main(void)
// {
// 	char	*words[] = {"apple", "cat", "hallo"};

// 	printf("%d\n", ft_count_if(words, 3, starts_with_a));
// }