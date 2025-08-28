/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fguillet <fguillet@student.42perpignan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/10 15:23:33 by fguillet          #+#    #+#             */
/*   Updated: 2023/06/18 18:54:26 by fguillet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	char		*buf;
	char		*line;
	static char	*temp;
	int			check;

	check = 1;
	if (fd < 0 || read(fd, 0, 0) < 0 || BUFFER_SIZE < 1)
	{
		if (temp)
			temp = ft_clean(temp);
		return (NULL);
	}
	buf = (char *)malloc(BUFFER_SIZE);
	if (!buf)
		return (NULL);
	while (check > 0 && !(ft_strchr(temp, '\n')))
	{
		check = read(fd, buf, BUFFER_SIZE);
		temp = ft_strjoin(temp, buf, check);
	}
	line = ft_strdup_n(temp, check);
	temp = ft_clean(temp);
	free(buf);
	return (line);
}
