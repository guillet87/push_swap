/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils_4.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fguillet <fguillet@student.42perpignan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/06/15 14:41:20 by fguillet          #+#    #+#             */
/*   Updated: 2023/06/21 14:27:37 by fguillet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	bottom(t_element *head, int n)
{
	t_element	*scroll;

	scroll = head;
	while (scroll->next != NULL)
		scroll = scroll->next;
	if (scroll->value == n)
		return (-2147483648);
	return (scroll->value);
}

int	size_of_list(t_element *head)
{
	t_element	*scroll;
	int			size;

	size = 0;
	if (!head)
		return (0);
	scroll = head;
	while (scroll != NULL)
	{
		size++;
		scroll = scroll->next;
	}
	return (size);
}

void	check_doubles(int *tab, t_element *head_a)
{
	int	i;
	int	j;

	i = 1;
	while (i < size_of_list(head_a))
	{
		j = 0;
		while (j < i)
		{
			if (tab[i] == tab[j])
			{	
				to_be_free (head_a, tab);
				error();
			}
			j++;
		}
		i++;
	}
}

int	*fill_in_tab(t_element *head_a)
{
	int			i;
	int			*tab;
	t_element	*scroll;

	i = 0;
	scroll = head_a;
	tab = malloc(sizeof(int) * size_of_list(head_a));
	if (!tab)
		error();
	while (i < size_of_list(head_a))
	{
		tab[i] = scroll->value;
		scroll = scroll->next;
		i++;
	}
	check_doubles(tab, head_a);
	return (tab);
}

int	*ft_sort_int_tab(t_element *head_a)
{
	int			i;
	int			j;
	int			buff;
	int			*tab;

	i = 0;
	j = 0;
	tab = fill_in_tab(head_a);
	while (j < size_of_list(head_a) - 1)
	{
		i = 0;
		while (i < size_of_list(head_a) - 1)
		{
			if (tab[i] < tab[i + 1])
			{
				buff = tab[i];
				tab[i] = tab[i + 1];
				tab[i + 1] = buff;
			}
			i++;
		}
		j++;
	}
	return (tab);
}
