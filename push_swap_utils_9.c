/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils_9.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fguillet <fguillet@student.42perpignan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/06/20 12:37:48 by fguillet          #+#    #+#             */
/*   Updated: 2023/06/21 15:42:10 by fguillet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_double_tab(char **tab)
{
	int	i;

	i = 0;
	if (tab != NULL)
	{
		while (tab[i] != NULL)
		{
			free (tab[i]);
			i++;
		}
		free (tab);
	}
}

void	ft_init(int *i, int *sign, long long *nb)
{
	*i = 0;
	*sign = 1;
	*nb = 0;
}

void	function_3(t_element *head_a, char **tab)
{
	free_elements(head_a);
	free_double_tab(tab);
	error();
}
