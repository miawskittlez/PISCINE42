/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilasita <lilasita@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 17:25:16 by lilasita          #+#    #+#             */
/*   Updated: 2026/11/30 12:24:57 by lilasita         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_is_sort(int *tab, int length, int (*f)(int, int))
{
	int	i;
	int	up;
	int	down;

	up = 0;
	down = 0;
	i = 0;
	while (i < length - 1)
	{
		if (f(tab[i], tab[i + 1]) < 0)
			up = 1;
		else if (f(tab[i], tab[i + 1]) > 0)
			down = 1;
		i++;
	}
	if (up && down)
		return (0);
	return (1);
}

// int	cmp(int a, int b)
// {
// 	return ((a > b) - (a < b));
// }

// int	main(void)
// {
// 	int	a[] = {2, 1, 3};

// 	printf("%d\n", ft_is_sort(a, 3, cmp));
// }