/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_all2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viroy <viroy@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 18:43:44 by viroy             #+#    #+#             */
/*   Updated: 2026/12/01 12:45:22 by viroy            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/push_swap.h"

int	get_n_args(t_all *all)
{
	int	i;
	int	count;

	i = 1;
	count = 0;
	while (i < all->argc_copy)
	{
		if (ft_isdigit(all->argv_copy[i]) == 0)
			count++;
		i++;
	}
	return (count);
}
