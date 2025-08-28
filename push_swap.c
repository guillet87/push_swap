/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fguillet <fguillet@student.42perpignan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/06/05 17:38:22 by fguillet          #+#    #+#             */
/*   Updated: 2023/06/20 19:32:14 by fguillet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	quick_sort(t_element **head_a, t_element **head_b, int size, int *tab)
{
	int	part_1;
	int	part_2;
	int	share;

	while (size_of_list(*head_a) > 8)
	{
		share = determine_share(size_of_list(*head_a));
		part_1 = tab[size - size / share];
		part_2 = tab[size - 2 * size / share];
		while (size_of_list(*head_a) > size - 2 * size / share)
		{
			if ((*head_a)->value > part_2)
				quick_sort_1(head_a);
			else if ((*head_a)->value > part_1 && (*head_a)->value <= part_2)
				quick_sort_2(head_a, head_b);
			else if ((*head_a)->value <= part_1)
				quick_sort_3(head_a, head_b, part_2);
		}
		size = size - 2 * size / share;
	}
	finish_quick_sort(head_a, head_b, tab);
}

void	sort_3_a(t_element **head_a)
{
	int	a;
	int	b;
	int	c;

	a = (*head_a)->value;
	if ((*head_a)->next != NULL)
	{
		b = (*head_a)->next->value;
		if ((*head_a)->next->next != NULL)
		{
			c = (*head_a)->next->next->value;
			if (a > b && b > c)
				sort_321(head_a);
			else if (a < c && c < b)
				sort_132(head_a);
			else if (c < a && a < b)
				sort_231(head_a);
			else if (b < a && a < c)
				sort_213(head_a);
			else if (a > c && c > b)
				sort_312(head_a);
		}
		else
			sort_2_a(head_a, a, b);
	}
}

void	wincase(t_element **head_a, t_element **head_b, int *tab, int i)
{
	if (win(*head_a, *head_b, tab[i]) == 0)
		case_0(head_a, head_b, tab, i);
	else if (win(*head_a, *head_b, tab[i]) == 1)
		case_1(head_a, head_b, tab, i);
	else if (win(*head_a, *head_b, tab[i]) == 2)
		case_2(head_a, head_b, tab, i);
}

int	check_sorting(t_element *head_a)
{
	t_element		*scroll;

	scroll = head_a;
	if (head_a != NULL)
	{
		while (scroll->next != NULL)
		{
			if (scroll->value >= scroll->next->value)
				return (0);
			scroll = scroll->next;
		}
	}
	else
		error();
	free_elements(head_a);
	return (1);
}

int	main(int ac, char **av)
{
	int				i;
	int				*tab;
	int				size;
	t_element		*head_a;
	t_element		*head_b;

	ft_init_2(&head_a, &head_b);
	if (ac > 1)
	{
		if (ac == 2)
			function(&head_a, av[1]);
		else
			function_2(&head_a, ac, av);
		if (check_sorting(head_a))
			return (0);
		size = size_of_list(head_a);
		tab = ft_sort_int_tab(head_a);
		quick_sort(&head_a, &head_b, size, tab);
		sort_3_a(&head_a);
		i = 2;
		while (++i < size)
			wincase(&head_a, &head_b, tab, i);
		to_be_free(head_a, tab);
	}
	return (0);
}
