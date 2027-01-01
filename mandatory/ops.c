/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltabbiz <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 20:55:38 by ltabbiz           #+#    #+#             */
/*   Updated: 2027/01/01 20:55:40 by ltabbiz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header/push_swap.h"

void	op_swaps(t_ps *ps, t_op op)
{
	if (op == OP_SA || op == OP_SS)
		swap_stack(&ps->a);
	if (op == OP_SB || op == OP_SS)
		swap_stack(&ps->b);
}

void	op_pushes(t_ps *ps, int op)
{
	if (op == OP_PA)
		stack_push(pop_stack(&ps->b), &ps->a);
	if (op == OP_PB)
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
	op_swaps(ps, op);
	op_rotations(ps, op);
	op_rrotations(ps, op);
	ps->ops_count++;
	ps->op_counts[op]++;
	ft_putstr_fd((char *)op_name(op), 1);
	ft_putstr_fd("\n", 1);
}
