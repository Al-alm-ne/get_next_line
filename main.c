/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/22 10:41:21 by alde-alm          #+#    #+#             */
/*   Updated: 2024/11/22 10:41:28 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int main()
{
	int fd = open("test.txt", O_RDONLY);
	char	*a;

//	while ((a = get_next_line(fd)))
	a = get_next_line(fd);
	{
		printf("%s", a);
		free(a);
	}
	close(fd);
	return 0;
}
