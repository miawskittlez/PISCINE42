/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dict_output.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lilasita <lilasita@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 14:15:24 by lilasita          #+#    #+#             */
/*   Updated: 2026/11/28 14:15:24 by lilasita         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"
#include <stdlib.h>
#include <unistd.h>

void	dict_free(char *dict)
{
	free(dict);
}

int	write_text(char *text, int length)
{
	int	offset;
	int	written;

	offset = 0;
	while (offset < length)
	{
		written = write(1, text + offset, length - offset);
		if (written <= 0)
			return (0);
		offset += written;
	}
	return (1);
}
