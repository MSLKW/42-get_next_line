/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maxliew <maxliew@student.42kl.edu.my>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 19:02:31 by maxliew           #+#    #+#             */
/*   Updated: 2024/03/10 19:11:17 by maxliew          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	*test_static(void)
{
	static int	count;
	count++;
	return (&count);
}

int	main(void)
{
	int *c = test_static();
	printf("count: %i", *c);
}
