/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltabbiz <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 22:39:40 by ltabbiz           #+#    #+#             */
/*   Updated: 2026/12/27 23:40:49 by ltabbiz          ###   ########.fr       */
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

int main(int argc, char **argv)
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
	input_count = input_cherker(new_list);
	
}