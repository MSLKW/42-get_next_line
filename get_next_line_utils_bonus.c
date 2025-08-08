/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maxliew <maxliew@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 18:59:35 by maxliew           #+#    #+#             */
/*   Updated: 2025/08/08 11:46:15 by maxliew          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

void	*ft_calloc_gnl(size_t count, size_t size)
{
	unsigned char	*ptr;
	size_t			index;

	if ((size != 0 && count > UINT_MAX / size)
		|| (count != 0 && size > UINT_MAX / count))
		ptr = NULL;
	else
	{
		ptr = malloc(size * count);
		if (ptr == NULL)
			return (NULL);
		index = 0;
		while (index < (size * count))
			ptr[index++] = (unsigned char) '\0';
	}
	return (ptr);
}

int	ft_strlen_gnl(const char *str)
{
	int	count;

	count = 0;
	while (str[count] != '\0')
		count++;
	return (count);
}

size_t	ft_strlcpy_gnl(char *dest, const char *src, size_t size)
{
	size_t	index;

	index = -1;
	if (size == 0 || dest == NULL || src == NULL)
		return (ft_strlen_gnl(src));
	while (++index < size - 1 && src[index] != '\0')
	{
		dest[index] = src[index];
	}
	dest[index] = '\0';
	return (ft_strlen_gnl(src));
}

size_t	ft_strlcat_gnl(char *dest, const char *src, size_t size)
{
	size_t	dest_length;
	size_t	src_length;
	size_t	src_index;

	if (dest == NULL && size == 0)
		return (0);
	dest_length = ft_strlen_gnl(dest);
	src_length = ft_strlen_gnl(src);
	if (size <= dest_length)
		return (src_length + size);
	src_index = 0;
	while (src[src_index] != '\0' && src_index < size - dest_length - 1)
	{
		dest[dest_length + src_index] = src[src_index];
		src_index++;
	}
	dest[dest_length + src_index] = '\0';
	return (dest_length + src_length);
}

char	*ft_strjoin_gnl(char *s1, char *s2)
{
	char	*joined_str;
	size_t	joined_str_size;

	if (s1 == NULL || s2 == NULL)
		return (NULL);
	joined_str_size = ft_strlen_gnl(s1) + ft_strlen_gnl(s2) + NULL_SIZE;
	joined_str = ft_calloc_gnl(joined_str_size, sizeof(char));
	if (joined_str == NULL)
		return (NULL);
	ft_strlcpy_gnl(joined_str, s1, ft_strlen_gnl(s1) + NULL_SIZE);
	ft_strlcat_gnl(joined_str, s2, joined_str_size);
	free(s1);
	return (joined_str);
}
