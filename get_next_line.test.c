/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.test.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maxliew <maxliew@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 19:02:31 by maxliew           #+#    #+#             */
/*   Updated: 2024/03/22 17:26:20 by maxliew          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

#include "get_next_line.h"

void	printstr(char *str, ssize_t size)
{
	ssize_t	index;

	index = 0;
	while (index < size)
	{
		printf("%c", str[index]);
		index++;
	}
	printf("\n");
}

void	printline(int fd)
{
	printf("get_next_line: \"%s\"\n", get_next_line(fd));
}

int	main(void)
{
	int fd = open("./log.txt", O_RDONLY);
	// int	fd2 = open("./log2.txt", O_RDONLY);

	for(int i = 0; i < 10; i++)
	{
		// printline(fd);
		// printline(fd2);
		printline(fd);
		// get_next_line(fd);
	}
}
