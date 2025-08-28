/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fguillet <fguillet@student.42perpignan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/06/15 19:48:18 by fguillet          #+#    #+#             */
/*   Updated: 2023/06/20 18:48:46 by fguillet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (0);
	while ((unsigned char)s1[i] == (unsigned char)s2[i] && i < n)
	{
		if ((unsigned char)s1[i] == '\0')
			return (0);
		i++;
		if (i == n)
			return (0);
	}
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

void	get_instructions_list(t_element_2 **instructions_list)
{
	char		*instruction;

	instruction = get_next_line(0);
	while (instruction != NULL)
	{
		insert_string(instructions_list, instruction);
		free (instruction);
		instruction = get_next_line(0);
	}
	free (instruction);
}

void	sub_execute(t_element **a, t_element **b, t_element_2 *i, char *s)
{
	if (ft_strncmp(s, "rr\n", 3) == 0)
	{
		rotate(a);
		rotate(b);
	}
	else if (ft_strncmp(s, "rra", 3) == 0)
		reverse_rotate(a);
	else if (ft_strncmp(s, "rrb", 3) == 0)
		reverse_rotate(b);
	else if (ft_strncmp(s, "rrr", 3) == 0)
	{
		reverse_rotate(a);
		reverse_rotate(b);
	}
	else
	{
		free_elements(*a);
		free_elements(*b);
		free_elements_2(i);
		error();
	}
}

void	execute(t_element **a, t_element **b, t_element_2 *instructions_list)
{
	t_element_2	*scroll;

	scroll = instructions_list;
	while (scroll != NULL)
	{
		if (ft_strncmp(scroll->instruction, "sa", 2) == 0)
			swap(a);
		else if (ft_strncmp(scroll->instruction, "sb", 2) == 0)
			swap(b);
		else if (ft_strncmp(scroll->instruction, "pa", 2) == 0)
			push(a, b);
		else if (ft_strncmp(scroll->instruction, "pb", 2) == 0)
			push(b, a);
		else if (ft_strncmp(scroll->instruction, "ra", 2) == 0)
			rotate(a);
		else if (ft_strncmp(scroll->instruction, "rb", 2) == 0)
			rotate(b);
		else
			sub_execute(a, b, instructions_list, scroll->instruction);
		scroll = scroll->next;
	}
}

int	main(int ac, char **av)
{
	t_element		*head_a;
	t_element		*head_b;
	t_element_2		*instructions_list;

	head_a = NULL;
	head_b = NULL;
	instructions_list = NULL;
	if (ac > 1)
	{
		if (ac == 2)
			function(&head_a, av[1]);
		if (ac > 2)
			function_2(&head_a, ac, av);
		check_doubles(head_a);
		get_instructions_list(&instructions_list);
		execute(&head_a, &head_b, instructions_list);
		if (check_sorting(head_a) && head_b == NULL)
			ft_putstr_fd("OK\n", 1);
		else
			ft_putstr_fd("KO\n", 1);
		free_elements(head_a);
		free_elements(head_b);
		free_elements_2(instructions_list);
	}
	return (0);
}
