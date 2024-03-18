/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maxliew <maxliew@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 18:58:46 by maxliew           #+#    #+#             */
/*   Updated: 2024/03/18 18:10:13 by maxliew          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

char	*get_next_line(int fd)
{
	char	*next_line;
	int		loop;
	int		index;

	next_line = malloc(BUFFER_SIZE * sizeof(char));
	if (next_line == NULL)
		return (NULL);
	loop = 1;
	index = 0;
	while(loop)
	{
		loop = append_text(next_line, &index, fd);
		if (loop == -1 || next_line[0] == '\0')
			return (NULL);
	}
	return (next_line);
}
