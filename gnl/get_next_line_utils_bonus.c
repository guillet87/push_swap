/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fguillet <fguillet@student.42perpignan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/14 18:41:50 by fguillet          #+#    #+#             */
/*   Updated: 2023/04/14 16:13:14 by fguillet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

int	ft_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_strchr(const char *temp, int c)
{
	int	i;

	i = 0;
	if (!temp)
		return (0);
	while (temp[i])
	{
		if (temp[i] == (char)c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strjoin(char *temp, char *buf, int check)
{
	int		i;
	int		j;
	char	*str;

	if (!temp)
	{
		temp = malloc(1);
		temp[0] = 0;
	}
	str = malloc(ft_strlen(temp) + check + 1);
	if (!str)
		return (NULL);
	i = 0;
	while (temp[i])
	{
		str[i] = temp[i];
		i++;
	}
	j = 0;
	while (j < check)
		str[i++] = buf[j++];
	str[i] = 0;
	free(temp);
	return (str);
}

char	*ft_clean(char *temp)
{
	int		i;
	int		j;
	int		h;

	i = 0;
	j = 0;
	h = ft_strlen(temp);
	while (temp[i] != '\n' && temp[i] != '\0')
		i++;
	if (temp[i] == '\0')
	{
		free(temp);
		return (NULL);
	}
	if (temp[i] == '\n')
	{
		i++;
		while (temp[i] != '\0')
			temp[j++] = temp[i++];
	}
	while (j < h)
		temp[j++] = '\0';
	return (temp);
}

char	*ft_strdup_n(const char *temp, int check)
{
	int		i;
	char	*line;

	i = 0;
	if (check == 0 && temp[i] == '\0')
		return (NULL);
	while (temp[i] != '\n' && temp[i] != '\0')
		i++;
	if (temp[i] == '\n')
		i++;
	line = (char *)malloc(i + 1);
	if (!line)
		return (NULL);
	i = 0;
	while (temp[i] != '\n' && temp[i] != '\0')
	{
		line[i] = temp[i];
		i++;
	}
	if (temp[i] == '\n')
		line[i++] = '\n';
	line[i] = '\0';
	return (line);
}
