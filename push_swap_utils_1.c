/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   quick_sort_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fguillet <fguillet@student.42perpignan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/06/15 14:44:13 by fguillet          #+#    #+#             */
/*   Updated: 2023/06/15 19:05:19 by fguillet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	determine_share(int num)
{
	if (num >= 400)
		return (6);
	else if (num >= 300)
		return (5);
	else if (num >= 120)
		return (4);
	else
		return (3);
}

void	finish_quick_sort(t_element **head_a, t_element **head_b, int *tab)
{
	int	i;

	i = size_of_list(*head_a);
	if (i > 3)
	{
		while (i > 0)
		{
			if ((*head_a)->value >= tab[2])
			{
				rotate(head_a);
				ft_putstr_fd("ra\n", 1);
			}
			else
			{
				push(head_b, head_a);
				ft_putstr_fd("pb\n", 1);
			}
			i--;
		}
	}
}

void	quick_sort_1(t_element **head_a)
{
	rotate(head_a);
	ft_putstr_fd("ra\n", 1);
}

void	quick_sort_2(t_element **head_a, t_element **head_b)
{
	push(head_b, head_a);
	ft_putstr_fd("pb\n", 1);
}

void	quick_sort_3(t_element **head_a, t_element **head_b, int percentile_2)
{
	push(head_b, head_a);
	ft_putstr_fd("pb\n", 1);
	if (rotate(head_b) != 1)
	{
		if ((*head_a)->value > percentile_2)
		{
			rotate(head_a);
			ft_putstr_fd("rr\n", 1);
		}
		else
			ft_putstr_fd("rb\n", 1);
	}
}
