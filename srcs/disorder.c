/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:09:52 by mafouche          #+#    #+#             */
/*   Updated: 2026/11/30 11:46:16 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void	compute_disorder(t_all *all)
{
	float	mistakes;
	float	total_pairs;
	int	i;
	int	j;

	i = 0;
	mistakes = 0;
	total_pairs = 0;
	while (i < all->tsa - 1) // MONTRER -1 A MAXIME 30/11 10h45
	{
		j = i + 1;
		while (j < all->tsa)
		{
			if (all->stack_a[i] > all->stack_a[j])
				mistakes += 1;
			total_pairs += 1;
			j++;
		}
		i++;
	}
	all->disorder_value = (mistakes / total_pairs) * 10000; // MONTRER -1 A MAXIME 30/11 10h45
	return ;
}
