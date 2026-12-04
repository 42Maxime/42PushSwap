/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_set_all.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viroy <viroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 19:54:24 by viroy             #+#    #+#             */
/*   Updated: 2026/12/01 12:43:41 by viroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

int	set_all(t_all *all)
{
	int	error;

	all->flag_type = get_flag(all);
	if (all->flag_type == -1)
		return (-1);
	all->n_args = get_n_args(all);
	if (all->n_args == -1)
		return (-1);
	all->stack_a = malloc(sizeof(int) * all->n_args);
	if (!all->stack_a)
		return (-1);
	all->stack_b = malloc(sizeof(int) * all->n_args);
	if (!all->stack_b)
		return (-1);
	error = set_all_split(all);
	if (error == -1)
		return (-1);
	return (0);
}
