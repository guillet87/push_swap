/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils_3.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fguillet <fguillet@student.42perpignan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/06/16 16:19:49 by fguillet          #+#    #+#             */
/*   Updated: 2023/06/20 19:31:41 by fguillet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_and_push(t_element **head_a, t_element **head_b)
{
	int			i;
	t_element	*scroll;

	i = 0;
	scroll = *head_a;
	while (scroll->value < (*head_b)->value)
	{
		i++;
		scroll = scroll->next;
	}
	while (i-- > 0)
	{
		rotate(head_a);
		ft_putstr_fd("ra\n", 1);
	}
	push(head_a, head_b);
	ft_putstr_fd("pa\n", 1);
}

int	check(t_element *head_a, t_element *head_b, int *tab, int i)
{
	t_element	*s;

	s = head_b;
	while (s->value != tab[i] && s->value < head_a->value)
	{
		if (s->value > bottom(head_a, tab[0]) && s->value < head_a->value)
			return (1);
		s = s->next;
	}
	return (0);
}

int	check_2(t_element *head_a, t_element *head_b, int *tab, int i)
{
	t_element	*s;

	s = head_b;
	while (s->next != NULL)
		s = s->next;
	while (s->value != tab[i] && s->value < head_a->value)
	{
		if (s->value > bottom(head_a, tab[0]) && s->value < head_a->value)
			return (1);
		s = s->prev;
	}
	return (0);
}

void	sort_2_a(t_element **head_a, int a, int b)
{
	if (a > b)
	{
		swap(head_a);
		ft_putstr_fd("sa\n", 1);
	}
}

void	ft_init_2(t_element **head_a, t_element **head_b)
{
	*head_a = NULL;
	*head_b = NULL;
}
