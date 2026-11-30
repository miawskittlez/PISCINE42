/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_any.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilasita <lilasita@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 17:22:23 by lilasita          #+#    #+#             */
/*   Updated: 2026/11/30 12:23:30 by lilasita         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_any(char **tab, int (*f)(char*))
{
	int	i;

	i = 0;
	while (tab[i])
	{
		if (f(tab[i]) != 0)
			return (1);
		i++;
	}
	return (0);
}

// int	has_a(char *s)
// {
// 	while (*s)
// 	{
// 		if (*s++ == 'a')
// 			return (1);
// 	}
// 	return (0);
// }

// int	main(void)
// {
// 	char	*words[] = {" a", " b", 0};

// 	printf("%d\n", ft_any(words, has_a));
// }