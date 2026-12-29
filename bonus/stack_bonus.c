/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltabbiz <ltabbiz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 17:02:47 by ltabbiz           #+#    #+#             */
/*   Updated: 2026/12/29 07:44:09 by ltabbiz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header/get_next_line.h"
#include "header/push_swap_checker.h"

void	stack_push(int value, t_stack *s)
{
	if (s->size >= s->cap)
		return ;
	s->head = (s->head - 1 + s->cap) % s->cap;
	s->data[s->head] = value;
	s->size++;
}

int	stack_get(t_stack *s, int index)
{
	return (s->data[(s->head + index) % s->cap]);
}

void	pop_stack(t_stack *s)
{
	int	value;

	if (s->size == 0)
		return (0);
	value = s->data[s->head];
	s->head = (s->head + 1) % s->cap;
	s->size--;
	return (value);
}
