/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_3_a.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fguillet <fguillet@student.42perpignan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/06/15 00:03:23 by fguillet          #+#    #+#             */
/*   Updated: 2023/06/15 19:06:47 by fguillet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_321(t_element **head_a)
{
	rotate(head_a);
	swap(head_a);
	ft_putstr_fd("ra\nsa\n", 1);
}

void	sort_132(t_element **head_a)
{
	swap(head_a);
	rotate(head_a);
	ft_putstr_fd("sa\nra\n", 1);
}

void	sort_231(t_element **head_a)
{
	reverse_rotate(head_a);
	ft_putstr_fd("rra\n", 1);
}

void	sort_213(t_element **head_a)
{
	swap(head_a);
	ft_putstr_fd("sa\n", 1);
}

void	sort_312(t_element **head_a)
{
	rotate(head_a);
	ft_putstr_fd("ra\n", 1);
}
