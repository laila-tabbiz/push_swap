/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltabbiz <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 22:39:40 by ltabbiz           #+#    #+#             */
/*   Updated: 2026/12/26 23:12:06 by ltabbiz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header/push_swap_checker.h"
#include "header/get_next_line.h"

int main(int argc, char **argv)
{
    char	**new_list;
	int		input_count;
	int		new_ac;
	t_ps	ps;

	if (argc == 1)
		return (0);
	new_list = get_inputs(argc, argv, &new_ac);
	
}