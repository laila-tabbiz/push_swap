/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltabbiz <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 20:56:42 by ltabbiz           #+#    #+#             */
/*   Updated: 2027/01/01 20:56:44 by ltabbiz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header/push_swap.h"

void	push_range(t_ps *ps, int start, int end)
{
	int	remaining;
	int	rank;

	remaining = end - start;
	while (remaining > 0)
	{
		rank = stack_get(&ps->a, 0);
		if (rank >= start && rank < end)
		{
			op(ps, OP_PB);
			remaining--;
		}
		else
			op(ps, OP_RA);
	}
}

int	sort_medium(t_ps *ps)
{
	int	n;
	int	range;
	int	end;
	int	start;

	n = ps->a.size;
	range = ft_sqrt(n);
	if (rank_stack(&ps->a) < 0)
		return (-1);
	start = 0;
	while (start < n)
	{
		end = start + range;
		if (end > n)
			end = n;
		push_range(ps, start, end);
		start = end;
	}
	restore_stack_a(ps, range, n);
	return (0);
}
