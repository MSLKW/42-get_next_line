/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maxliew <maxliew@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 18:59:35 by maxliew           #+#    #+#             */
/*   Updated: 2024/03/22 12:04:46 by maxliew          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	append_text(char *text, int *index, int fd)
{
	char	char_buf[1];
	ssize_t	size_read;

	size_read = read(fd, char_buf, 1 * sizeof(char));
	if (size_read == 0 || size_read == -1)
		return (size_read);
	text[*index] = char_buf[0];
	(*index)++;
	if (char_buf[0] == '\n')
		return (0);
	return (1);
}
