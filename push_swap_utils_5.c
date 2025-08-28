/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils_5.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fguillet <fguillet@student.42perpignan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/06/15 14:59:31 by fguillet          #+#    #+#             */
/*   Updated: 2023/06/21 15:46:30 by fguillet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	insert(t_element **head, int n)
{
	t_element	*new;

	new = (t_element *)malloc(sizeof(t_element));
	if (!new)
		exit (EXIT_FAILURE);
	new->value = n;
	new->next = *head;
	new->prev = NULL;
	if (*head != NULL)
		(*head)->prev = new;
	*head = new;
}

int	ft_atoi(const char *nptr, t_element *head_a, char **tab)
{
	int			i;
	int			sign;
	long long	nb;

	ft_init(&i, &sign, &nb);
	while ((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == 32)
		i++;
	if (nptr[i] == '-')
	{
		sign = -1;
		i++;
	}
	if (!(nptr[i] >= '0' && nptr[i] <= '9'))
		function_3(head_a, tab);
	while (nptr[i] >= '0' && nptr[i] <= '9')
		nb = nptr[i++] - 48 + nb * 10;
	if (nb * sign < -2147483648 || nb * sign > 2147483647)
		function_3(head_a, tab);
	while (nptr[i] != '\0')
	{
		if (!((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == 32))
			function_3(head_a, tab);
		i++;
	}
	return ((int)nb * sign);
}

int	ft_count_string(const char *s, char c)
{
	int	count;
	int	i;

	i = 0;
	count = 0;
	while (s[i] != '\0')
	{
		while (s[i] == c)
			i++;
		if (s[i] != '\0')
			count++;
		while (s[i] != '\0' && s[i] != c)
			i++;
	}
	return (count);
}

char	*ft_strdup_c(const char *s, char c)
{
	int		i;
	char	*dest;

	i = 0;
	while (s[i] != c && s[i] != '\0')
		i++;
	dest = malloc(sizeof(char) * (i + 1));
	if (dest == NULL)
		return (NULL);
	i = 0;
	while (s[i] != c && s[i] != '\0')
	{
		dest[i] = s[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;
	int		i;
	int		j;
	int		strings;

	i = 0;
	j = 0;
	if (!s)
		return (NULL);
	strings = ft_count_string(s, c);
	tab = malloc((strings + 1) * sizeof(char *));
	if (!tab)
		return (NULL);
	while (j < strings)
	{
		while (s[i] == c)
			i++;
		if (s[i] != '\0')
			tab[j] = ft_strdup_c(&s[i], c);
		while (s[i] != '\0' && s[i] != c)
			i++;
		j++;
	}
	tab[j] = 0;
	return (tab);
}
