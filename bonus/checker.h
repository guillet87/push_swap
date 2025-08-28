/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fguillet <fguillet@student.42perpignan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/06/16 18:47:49 by fguillet          #+#    #+#             */
/*   Updated: 2023/06/21 15:51:02 by fguillet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include<stdlib.h>
# include<stdio.h>
# include<unistd.h>
# include "../gnl/get_next_line.h"

typedef struct s_element
{
	int					value;
	struct s_element	*next;
	struct s_element	*prev;
}t_element;

typedef struct s_element_2
{
	char				*instruction;
	struct s_element_2	*next;
}t_element_2;

int		ft_strncmp(const char *s1, const char *s2, size_t n);
void	get_instructions_list(t_element_2 **instructions_list);
void	sub_execute(t_element **a, t_element **b, t_element_2 *i, char *s);
void	execute(t_element **a, t_element **b, t_element_2 *instructions_list);

void	function(t_element **head_a, char *av);
void	function_2(t_element **head_a, int ac, char **av);
int		check_sorting(t_element *head_a);
void	free_elements(t_element *head_a);
void	free_elements_2(t_element_2 *head);

void	insert(t_element **head, int n);
int		ft_atoi(const char *nptr, t_element *head_a, char **tab);
char	*ft_strdup_c(const char *s, char c);
char	**ft_split(char const *s, char c);
int		ft_count_string(const char *s, char c);

void	swap(t_element **head);
void	push(t_element **head_1, t_element **head_2);
int		rotate(t_element **head);
int		reverse_rotate(t_element **head);
void	ft_putstr_fd(char *s, int fd);

void	error(void);
void	insert_string(t_element_2 **head, char *str);
void	check_doubles(t_element *head_a);
void	free_double_tab(char **tab);
void	ft_init(int *i, int *sign, long long *nb);

void	function_3(t_element *head_a, char **tab);

#endif