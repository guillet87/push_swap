/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_utils_4.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fguillet <fguillet@student.42perpignan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/06/19 20:32:31 by fguillet          #+#    #+#             */
/*   Updated: 2023/06/20 19:28:54 by fguillet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

void	error(void)
{
	ft_putstr_fd("Error\n", 2);
	exit(0);
}

void	insert_string(t_element_2 **head, char *str)
{
	t_element_2	*new;
	t_element_2	*scroll;

	new = (t_element_2 *)malloc(sizeof(t_element_2));
	if (!new)
		exit (EXIT_FAILURE);
	new->instruction = ft_strdup_c(str, '\0');
	new->next = NULL;
	if (*head == NULL)
		*head = new;
	else
	{
		scroll = *head;
		while (scroll->next != NULL)
			scroll = scroll->next;
		scroll->next = new;
	}
}

void	check_doubles(t_element *head_a)
{
	t_element	*scroll;
	t_element	*scroll_2;

	scroll = NULL;
	if (head_a != NULL)
	{
		scroll = head_a->next;
		while (scroll != NULL)
		{
			scroll_2 = head_a;
			while (scroll_2 != scroll)
			{
				if (scroll_2->value == scroll->value)
				{
					free_elements(head_a);
					error();
				}
				scroll_2 = scroll_2->next;
			}
			scroll = scroll->next;
		}
	}
	else
		error();
}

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
