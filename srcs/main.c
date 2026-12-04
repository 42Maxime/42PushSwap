/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafouche <mafouche@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:44:33 by mafouche          #+#    #+#             */
/*   Updated: 2026/12/02 15:13:08 by mafouche         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

int	main(int argc, char **argv)
{
	t_all	all;

	all.argc_copy = argc;
	all.argv_copy = argv;
	all.bench = 0;
	if (argc <= 1)
		return (0);
	if (error_management(&all) < 0)
	{
		write(2, "Error\n", 6);
		return (0);
	}
	if (one_arg_error(&all) < 0)
		return (0);
	set_all(&all);
	if ((all.flag_type == 0 || all.flag_type == FLAG_ADAPTIVE)
		&& little_sneaky(&all) == 1)
	{
		show_bench(&all);
		return (free(all.stack_a), free(all.stack_b), 0);
	}
	call_algo(&all);
	show_bench(&all);
	return (free(all.stack_a), free(all.stack_b), 0);
}
