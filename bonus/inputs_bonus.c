/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   inputs_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltabbiz <ltabbiz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 23:42:47 by ltabbiz           #+#    #+#             */
/*   Updated: 2026/12/29 07:51:09 by ltabbiz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header/get_next_line.h"
#include "header/push_swap_checker.h"

int	inputs_checker(char **new_list)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (new_list[i])
	{
		if (validate_num(new_list[i]) < 0)
			return (-1);
		else
			count++;
		i++;
	}
	return (count);
}

int	push_number(char **new_list, int new_ac, t_ps *ps)
{
	long	result;
	int		i;

	result = 0;
	i = new_ac - 1;
	while (i >= 0)
	{
		result = ft_atoi(new_list[i]);
		if (check_overflow(result) < 0)
			return (-1);
		stack_push((int)result, &ps->a);
		i--;
	}
	return (0);
}

int	check_double(t_ps *ps)
{
	int	i;
	int	j;

	i = 0;
	while (i < ps->a.size)
	{
		j = i + 1;
		while (j < ps->a.size)
		{
			if (ps->a.data[i] == ps->a.data[j])
				return (-1);
			j++;
		}
		i++;
	}
	return (0);
}
