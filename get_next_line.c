/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maxliew <maxliew@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 18:58:46 by maxliew           #+#    #+#             */
/*   Updated: 2024/04/05 16:09:01 by maxliew          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

char	*ft_strchr(const char *str, int c)
{
	char	*ptr;

	if (str == NULL)
		return (NULL);
	ptr = (char *)str;
	while (*ptr != '\0' && *ptr != (char)c)
		ptr++;
	if (*ptr == (char)c)
		return (ptr);
	return (NULL);
}

// ft_strjoin frees line
char	*append_buff(int fd, char *line)
{
	char	*buffer;
	ssize_t	size_read;

	buffer = ft_calloc(BUFFER_SIZE + NULL_SIZE, sizeof(char));
	if (buffer == NULL)
		return (NULL);
	size_read = 1;
	while (ft_strchr(line, '\n') == NULL)
	{
		size_read = read(fd, buffer, BUFFER_SIZE);
		if (size_read == -1)
		{
			free(buffer);
			free(line);
			return (NULL);
		}
		else if (size_read == 0)
			break ;
		buffer[size_read] = '\0';
		line = ft_strjoin(line, buffer);
		if (line == NULL)
			break ;
	}
	free(buffer);
	return (line);
}
// can't ft_strlcpy properly here
char	*clean_buff_line(char *buff_line)
{
	int		index;
	char	*clean_line;

	index = 0;
	while (buff_line[index] != '\n' && buff_line[index] != '\0')
		index++;
	if (buff_line[index] == '\0' && index == 0)
		return (NULL);
	clean_line = ft_calloc(index + 2, sizeof(char));
	if (clean_line == NULL)
		return (NULL);
	ft_strlcpy(clean_line, buff_line, index + 2);
	return (clean_line);
}

char	*set_buff_bit(char *buff_line)
{
	int		index;
	int		buff_bits_count;
	int		buff_bits_index;
	char	*buff_bits;

	index = 0;
	while (buff_line[index] != '\n' && buff_line[index] != '\0')
		index++;
	if (buff_line[index] == '\0')
	{
		free(buff_line);
		return (NULL);
	}
	buff_bits_count = 0;
	while (buff_line[index + buff_bits_count] != '\0')
		buff_bits_count++;
	buff_bits = ft_calloc(buff_bits_count + NULL_SIZE, sizeof(char));
	if (buff_bits == NULL)
		return (NULL);
	buff_bits_index = 0;
	index++;
	while (buff_bits_index < buff_bits_count)
		buff_bits[buff_bits_index++] = buff_line[index++];
	buff_bits[buff_bits_index] = '\0';
	free(buff_line);
	return (buff_bits);
}

char	*get_next_line(int fd)
{
	static char	*buff_line;
	char		*next_line;

	if (buff_line == NULL)
	{
		buff_line = ft_calloc(NULL_SIZE, sizeof(char));
		if (buff_line == NULL)
			return (NULL);
	}
	buff_line = append_buff(fd, buff_line);
	if (buff_line == NULL)
		return (NULL);
	next_line = clean_buff_line(buff_line);
	buff_line = set_buff_bit(buff_line); // frees the buff_line given and returns freeable buff_bits
	return (next_line);
}
