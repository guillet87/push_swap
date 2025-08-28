/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_utils_1.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fguillet <fguillet@student.42perpignan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/06/19 20:03:30 by fguillet          #+#    #+#             */
/*   Updated: 2023/06/21 15:50:38 by fguillet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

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

int	check_sorting(t_element *head_a)
{
	t_element		*scroll;

	scroll = head_a;
	while (scroll->next != NULL)
	{
		if (scroll->value > scroll->next->value)
			return (0);
		scroll = scroll->next;
	}
	return (1);
}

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

void	free_elements_2(t_element_2 *head)
{
	t_element_2	*scroll;
	t_element_2	*temp;

	scroll = head;
	while (scroll != NULL)
	{
		temp = scroll;
		scroll = scroll->next;
		free(temp->instruction);
		free(temp);
	}
}
