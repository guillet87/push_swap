/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fguillet <fguillet@student.42perpignan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/06/14 22:46:50 by fguillet          #+#    #+#             */
/*   Updated: 2023/06/21 15:43:07 by fguillet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include<stdlib.h>
# include<stdio.h>
# include<unistd.h>

typedef struct s_element
{
	int					value;
	struct s_element	*next;
	struct s_element	*prev;
}t_element;

void	print(t_element *head_a, t_element *head_b);

void	quick_sort(t_element **head_a, t_element **head_b, int size, int *tab);
void	sort_3_a(t_element **head_a);
void	wincase(t_element **head_a, t_element **head_b, int *tab, int i);
int		check_sorting(t_element *head_a);

int		determine_share(int num);
void	finish_quick_sort(t_element **head_a, t_element **head_b, int *tab);
void	quick_sort_1(t_element **head_a);
void	quick_sort_2(t_element **head_a, t_element **head_b);
void	quick_sort_3(t_element **head_a, t_element **head_b, int percentile_2);

void	sort_321(t_element **head_a);
void	sort_132(t_element **head_a);
void	sort_231(t_element **head_a);
void	sort_213(t_element **head_a);
void	sort_312(t_element **head_a);

void	rotate_and_push(t_element **head_a, t_element **head_b);
int		check(t_element *head_a, t_element *head_b, int *tab, int i);
int		check_2(t_element *head_a, t_element *head_b, int *tab, int i);
void	sort_2_a(t_element **head_a, int a, int b);
void	ft_init_2(t_element **head_a, t_element **head_b);

int		bottom(t_element *head, int n);
int		size_of_list(t_element *head);
void	check_doubles(int *tab, t_element *head_a);
int		*fill_in_tab(t_element *head_a);
int		*ft_sort_int_tab(t_element *head_a);

void	insert(t_element **head, int n);
int		ft_atoi(const char *nptr, t_element *head_a, char **tab);
int		ft_count_string(const char *s, char c);
char	*ft_strdup_c(const char *s, char c);
char	**ft_split(char const *s, char c);

void	free_elements(t_element *head_a);
void	to_be_free(t_element *head_a, int *tab);
void	function(t_element **head_a, char *av);
void	function_2(t_element **head_a, int ac, char **av);
void	error(void);

int		win(t_element *head_a, t_element *head_b, int number);
void	case_0(t_element **head_a, t_element **head_b, int *tab, int i);
void	sub_case_1(t_element **a, t_element **b, int *tab, int i);
void	case_1(t_element **a, t_element **b, int *tab, int i);
void	case_2(t_element **a, t_element **b, int *tab, int i);

void	swap(t_element **head);
void	push(t_element **head_1, t_element **head_2);
int		rotate(t_element **head);
int		reverse_rotate(t_element **head);
void	ft_putstr_fd(char *s, int fd);

void	free_double_tab(char **tab);
void	ft_init(int *i, int *sign, long long *nb);
void	function_3(t_element *head_a, char **tab);

#endif