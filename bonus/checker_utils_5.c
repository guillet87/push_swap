/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_utils_5.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fguillet <fguillet@student.42perpignan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/06/21 15:51:24 by fguillet          #+#    #+#             */
/*   Updated: 2023/06/21 15:51:54 by fguillet         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

void	function_3(t_element *head_a, char **tab)
{
	free_elements(head_a);
	free_double_tab(tab);
	error();
}
