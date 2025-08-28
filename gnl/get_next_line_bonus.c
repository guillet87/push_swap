/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fguillet <fguillet@student.42perpignan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/10 15:23:33 by fguillet          #+#    #+#             */
/*   Updated: 2023/04/19 18:15:31 by fguillet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*get_next_line(int fd)
{
	char		*buf;
	char		*line;
	static char	*temp[1024];
	int			check;

	check = 1;
	if (fd < 0 || fd > 1023 || read(fd, 0, 0) || BUFFER_SIZE < 1)
	{
		if (temp[fd])
			temp[fd] = ft_clean(temp[fd]);
		return (NULL);
	}
	buf = (char *)malloc(BUFFER_SIZE);
	if (!buf)
		return (NULL);
	while (check > 0 && !(ft_strchr(temp[fd], '\n')))
	{
		check = read(fd, buf, BUFFER_SIZE);
		temp[fd] = ft_strjoin(temp[fd], buf, check);
	}
	line = ft_strdup_n(temp[fd], check);
	temp[fd] = ft_clean(temp[fd]);
	free(buf);
	return (line);
}
