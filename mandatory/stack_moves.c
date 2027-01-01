/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_moves.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltabbiz <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 20:57:24 by ltabbiz           #+#    #+#             */
/*   Updated: 2027/01/01 20:57:26 by ltabbiz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header/push_swap.h"

void	swap_stack(t_stack *s)
{
	int	tmp;

	tmp = s->data[s->head];
	s->data[s->head] = s->data[(s->head + 1) % s->cap];
	s->data[(s->head + 1) % s->cap] = tmp;
}

void	rotate_stack(t_stack *s)
{
	int	v;

	v = stack_get(s, 0);
	s->head = (s->head + 1) % s->cap;
	s->data[(s->head + s->size - 1) % s->cap] = v;
}

void	r_rotate_stack(t_stack *s)
{
	int	v;

	v = stack_get(s, s->size - 1);
	s->head = (s->head - 1 + s->cap) % s->cap;
	s->data[s->head] = v;
}
