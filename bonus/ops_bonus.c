/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_bonus.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltabbiz <ltabbiz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 05:49:58 by ltabbiz           #+#    #+#             */
/*   Updated: 2026/12/29 08:07:20 by ltabbiz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header/get_next_line.h"
#include "header/push_swap_checker.h"

void	op_swapes(t_ps *ps, t_op op)
{
	if (op == OP_SA || op == OP_SS)
		swap_stack(&ps->a);
	if (op == OP_SB || op == OP_SS)
		swap_stack(&ps->b);
}

void	op_pushes(t_ps *ps, t_op op)
{
	if (op == OP_PA && ps->b.size > 0)
		stack_push(pop_stack(&ps->b), &ps->a);
	if (op == OP_PB && ps->a.size > 0)
		stack_push(pop_stack(&ps->a), &ps->b);
}

void	op_rotations(t_ps *ps, t_op op)
{
	if (op == OP_RA || op == OP_RR)
		rotate_stack(&ps->a);
	if (op == OP_RB || op == OP_RR)
		rotate_stack(&ps->b);
}

void	op_rrotations(t_ps *ps, t_op op)
{
	if (op == OP_RRA || op == OP_RRR)
		r_rotate_stack(&ps->a);
	if (op == OP_RRB || op == OP_RRR)
		r_rotate_stack(&ps->b);
}

void	op(t_ps *ps, t_op op)
{
	op_pushes(ps, op);
	op_swapes(ps, op);
	op_rotations(ps, op);
	op_rrotations(ps, op);
}
