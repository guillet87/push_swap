/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils_8.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fguillet <fguillet@student.42perpignan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/06/14 22:51:56 by fguillet          #+#    #+#             */
/*   Updated: 2023/06/20 14:15:22 by fguillet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_element **head)
{
	int	temp;

	if (*head != NULL)
	{
		if ((*head)->next != NULL)
		{
			temp = (*head)->next->value;
			(*head)->next->value = (*head)->value;
			(*head)->value = temp;
		}
	}
}

void	push(t_element **head_1, t_element **head_2)
{
	t_element	*temp;

	if (*head_2 != NULL)
	{
		if (*head_2 != NULL)
		{
			temp = *head_2;
			*head_2 = (*head_2)->next;
		}
		if (*head_2 != NULL)
			(*head_2)->prev = NULL;
		if (*head_1 != NULL)
			(*head_1)->prev = temp;
		temp->next = *head_1;
		temp->prev = NULL;
		*head_1 = temp;
	}
}

int	rotate(t_element **head)
{
	t_element	*temp;
	t_element	*scroll;

	if (*head == NULL || (*head)->next == NULL)
		return (1);
	temp = *head;
	*head = (*head)->next;
	(*head)->prev = NULL;
	scroll = *head;
	while (scroll->next != NULL)
		scroll = scroll->next;
	scroll->next = temp;
	temp->prev = scroll;
	temp->next = NULL;
	return (0);
}

int	reverse_rotate(t_element **head)
{
	t_element	*temp;
	t_element	*scroll;

	if (*head == NULL || (*head)->next == NULL)
		return (1);
	scroll = *head;
	while (scroll->next->next != NULL)
		scroll = scroll->next;
	temp = scroll->next;
	scroll->next = NULL;
	temp->prev = NULL;
	temp->next = *head;
	*head = temp;
	(*head)->next->prev = *head;
	return (0);
}

void	ft_putstr_fd(char *s, int fd)
{
	int	i;

	i = 0;
	if (!s)
		return ;
	while (s[i] != '\0')
	{
		write(fd, &s[i], 1);
		i++;
	}
}
