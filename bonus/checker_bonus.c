/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltabbiz <ltabbiz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 22:39:40 by ltabbiz           #+#    #+#             */
/*   Updated: 2026/12/29 08:07:53 by ltabbiz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header/push_swap_checker.h"
#include "header/get_next_line.h"

static int	exit_error(t_ps *ps, char **list, int ac)
{
	free_stack(ps);
	free_arr(list, ac);
	write(2, "Error\n", 6);
	return (1);
}

static void	report(int result)
{
	if (result == -2)
		write(2, "Error\n", 6);
	else if (result == -1)
		write(1, "KO\n", 3);
	else
		write(1, "OK\n", 3);
}

int	main(int argc, char **argv)
{
	char	**new_list;
	int		input_count;
	int		new_ac;
	t_ps	*ps;

	if (argc == 1)
		return (0);
	new_list = get_inputs(argc, argv, &new_ac);
	if (!new_list)
		return (exit_error(NULL, NULL, 0));
	ps = malloc(sizeof(t_ps));
	if (!ps)
		return (exit_error(NULL, new_list, new_ac));
	init_ps(ps);
	input_count = inputs_checker(new_list);
	if (input_count <= 0 || allocate_stack(ps, input_count) < 0
		|| push_number (new_list, new_ac, ps) < 0)
		return (exit_error(ps, new_list, new_ac));
	free_arr(new_list, new_ac);
	if (check_double(ps) < 0)
		return (exit_error(ps, NULL, 0));
	report(check_moves(ps));
	free_stack(ps);
	return (0);
}
