/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maxliew <maxliew@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 18:58:25 by maxliew           #+#    #+#             */
/*   Updated: 2025/08/08 11:46:15 by maxliew          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# include <unistd.h>
# include <stdlib.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1024
# endif

# define NULL_SIZE 1
# define UINT_MAX 4294967296

// get_next_line.c
char	*get_next_line(int fd);
char	*ft_strchr_gnl(const char *str, int c);
char	*append_buff(int fd, char *line);
char	*clean_buff_line(char *buff_line);
char	*set_buff_bit(char *buff_line);
// get_next_line_utils.c
void	*ft_calloc_gnl(size_t count, size_t size);
int		ft_strlen_gnl(const char *str);
size_t	ft_strlcpy_gnl(char *dest, const char *src, size_t size);
size_t	ft_strlcat_gnl(char *dest, const char *src, size_t size);
char	*ft_strjoin_gnl(char *s1, char *s2);

#endif