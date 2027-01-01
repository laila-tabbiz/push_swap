/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltabbiz <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 20:41:25 by ltabbiz           #+#    #+#             */
/*   Updated: 2027/01/01 20:41:27 by ltabbiz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header/push_swap_checker.h"
#include "header/get_next_line.h"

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

int	pop_stack(t_stack *s)
{
	int	value;

	if (s->size == 0)
		return (0);
	value = s->data[s->head];
	s->head = (s->head + 1) % s->cap;
	s->size--;
	return (value);
}
