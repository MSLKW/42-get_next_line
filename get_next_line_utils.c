/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maxliew <maxliew@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 18:59:35 by maxliew           #+#    #+#             */
/*   Updated: 2024/03/18 17:54:10 by maxliew          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	append_text(char *text, int *index, int fd)
{
	char	*char_buf;
	ssize_t	size_read;

	char_buf = malloc(1 * sizeof(char));
	if (char_buf == NULL)
		return (-1);
	size_read = read(fd, char_buf, 1 * sizeof(char));
	if (size_read == 0 || size_read == -1)
	{
		free(char_buf);
		return (size_read);
	}
	text[*index] = *char_buf;
	(*index)++;
	if (char_buf[0] == '\n')
	{
		free(char_buf);
		return (0);
	}
	free(char_buf);
	return (1);
}
