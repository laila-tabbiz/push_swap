/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_moves_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltabbiz <ltabbiz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 06:04:37 by ltabbiz           #+#    #+#             */
/*   Updated: 2026/12/29 08:14:22 by ltabbiz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header/get_next_line.h"
#include "header/push_swap_checker.h"

void	swap_stack(t_stack *s)
{
	int	tmp;

	if (s->size < 2)
		return ;
	tmp = s->data[s->head];
	s->data[s->head] = s->data[(s->head + 1) % s->cap];
	s->data[(s->head + 1) % s->cap] = tmp;
}

void	rotate_stack(t_stack *s)
{
	int	v;

	if (s->size < 2)
		return ;
	v = stack_get(s, 0);
	s->head = (s->head + 1) % s->cap;
	s->data[(s->head + s->size -1) % s->cap] = v;
}

void	r_rotate_stack(t_stack *s)
{
	int	v;

	if (s->size < 2)
		return ;
	v = stack_get(s, s->size - 1);
	s->head = (s->head - 1 + s->cap) % s->cap;
	s->data[s->head] = v;
}
