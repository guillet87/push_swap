/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils_6.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fguillet <fguillet@student.42perpignan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/06/15 18:35:48 by fguillet          #+#    #+#             */
/*   Updated: 2023/06/21 15:43:39 by fguillet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_elements(t_element *head_a)
{
	t_element	*scroll;
	t_element	*temp;

	scroll = head_a;
	while (scroll != NULL)
	{
		temp = scroll;
		scroll = scroll->next;
		free(temp);
	}
}

void	to_be_free(t_element *head_a, int *tab)
{
	free_elements(head_a);
	free(tab);
}

void	function(t_element **head_a, char *av)
{
	char	**tab;
	int		i;

	i = 0;
	tab = ft_split(av, ' ');
	if (tab != NULL)
	{
		while (tab[i])
			i++;
		i--;
		while (i >= 0)
		{
			insert(head_a, ft_atoi(tab[i], *head_a, tab));
			i--;
		}
		free_double_tab(tab);
	}
}

void	function_2(t_element **head_a, int ac, char **av)
{
	int		i;
	char	**tab;

	i = 0;
	tab = NULL;
	while (ac - 1 - i > 0)
	{
		insert(head_a, ft_atoi(av[ac - 1 - i], *head_a, tab));
		i++;
	}
}

void	error(void)
{
	ft_putstr_fd("Error\n", 2);
	exit(0);
}
