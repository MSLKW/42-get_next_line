/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maxliew <maxliew@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 19:02:31 by maxliew           #+#    #+#             */
/*   Updated: 2024/03/10 21:54:22 by maxliew          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

void	printstuff(char *str)
{
	while (*str != '\0')
	{
		printf("str int: %i\n", *str);
		str++;
	}
}

int	read_line(int fd)
{
	char	line[50];
	ssize_t test = read(fd, &line, 50);
	printf("line: \"%s\" | test: %zu | fd: %i", line, test, fd);
	printstuff(line);
	return (fd);
}

int	main(void)
{
	int fd = open("./log.txt", O_RDONLY);

	read_line(fd);
}
