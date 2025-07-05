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

#include "get_next_line_bonus.h"

int main()
{
	int fd1, fd2, fd3;
	char *line;

	fd1 = open("test1.txt", O_RDONLY);
	fd2 = open("test2.txt", O_RDONLY);
	fd3 = open("test3.txt", O_RDONLY);
	printf("Reading test1.txt:\n");
	while ((line = get_next_line(fd1)) != NULL)
	{
		printf("%s", line);
		free(line);
	}
	printf("\nReading test2.txt:\n");
	while ((line = get_next_line(fd2)) != NULL)
	{
		printf("%s", line);
		free(line);
	}
	printf("\nReading test3.txt:\n");
	while ((line = get_next_line(fd3)) != NULL)
	{
		printf("%s", line);
		 free(line);
	}
	close(fd1);
	close(fd2);
	close(fd3);
	return (0);
}
