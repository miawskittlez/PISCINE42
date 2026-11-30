/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_map.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilasita <lilasita@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 17:21:28 by lilasita          #+#    #+#             */
/*   Updated: 2026/11/30 12:22:17 by lilasita         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	*ft_map(int *tab, int length, int (*f)(int))
{
	int	i;
	int	*tabb;

	tabb = malloc(sizeof(int) * length);
	if (!tabb)
	{
		return (0);
	}
	i = 0;
	while (i < length)
	{
		tabb[i] = f(tab[i]);
		i++;
	}
	return (tabb);
}

// int	twice(int n)
// {
// 	return (n * 2);
// }

// int	main(void)
// {
// 	int	a[] = {1, 2, 3};
// 	int	*b;

// 	b = ft_map(a, 3, twice);
// 	if (!b)
// 		return (1);
// 	printf("%d\n", b[0]);
// 	printf("%d\n", b[1]);
// 	printf("%d\n", b[2]);
// 	free(b);
// 	return (0);
// }