/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils_7.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fguillet <fguillet@student.42perpignan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/06/15 14:41:25 by fguillet          #+#    #+#             */
/*   Updated: 2023/06/20 15:09:20 by fguillet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	win(t_element *head_a, t_element *head_b, int number)
{
	t_element	*scroll;
	int			i;

	i = 0;
	scroll = head_a;
	while (scroll != NULL)
	{
		if (scroll->value == number)
			return (0);
		scroll = scroll->next;
	}
	scroll = head_b;
	while (scroll != NULL)
	{
		if (scroll->value == number)
			break ;
		scroll = scroll->next;
		i++;
	}
	if (i > size_of_list(head_b) / 2)
		return (2);
	else
		return (1);
}

void	case_0(t_element **head_a, t_element **head_b, int *tab, int i)
{
	int	j;
	int	limit;

	j = 1;
	limit = size_of_list(*head_a) + size_of_list(*head_b);
	while (i + j < limit && win(*head_a, *head_b, tab[i + j]) == 0)
		j++;
	if (size_of_list(*head_b) > 1 && win(*head_a, *head_b, tab[i + j]) == 2)
	{
		reverse_rotate(head_a);
		reverse_rotate(head_b);
		ft_putstr_fd("rrr\n", 1);
	}
	else
	{
		reverse_rotate(head_a);
		ft_putstr_fd("rra\n", 1);
	}
}

void	sub_case_1(t_element **a, t_element **b, int *tab, int i)
{
	push(a, b);
	ft_putstr_fd("pa\n", 1);
	if (check(*a, *b, tab, i) == 0)
	{
		if ((*b)->value < (*a)->value)
		{
			rotate(a);
			rotate(b);
			ft_putstr_fd("rr\n", 1);
		}
		else
		{
			rotate(a);
			ft_putstr_fd("ra\n", 1);
		}
	}
}

void	case_1(t_element **a, t_element **b, int *tab, int i)
{
	while ((*b)->value != tab[i])
	{
		if (!((*b)->value > bottom(*a, tab[0]) && (*b)->value < (*a)->value))
		{
			rotate(b);
			ft_putstr_fd("rb\n", 1);
		}
		else
			sub_case_1(a, b, tab, i);
	}
	rotate_and_push(a, b);
}

void	case_2(t_element **a, t_element **b, int *tab, int i)
{
	while ((*b)->value != tab[i])
	{
		if (!((*b)->value > bottom(*a, tab[0]) && (*b)->value < (*a)->value))
		{
			reverse_rotate(b);
			ft_putstr_fd("rrb\n", 1);
		}
		else
		{
			push(a, b);
			ft_putstr_fd("pa\n", 1);
			if (check_2(*a, *b, tab, i) == 0)
			{
				rotate(a);
				ft_putstr_fd("ra\n", 1);
			}
		}
	}
	rotate_and_push(a, b);
}
