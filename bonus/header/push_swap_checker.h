/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_checker.h                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltabbiz <ltabbiz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 21:42:51 by ltabbiz           #+#    #+#             */
/*   Updated: 2026/12/29 07:58:57 by ltabbiz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_CHECKER_H
# define PUSH_SWAP_CHECKER_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_stack
{
	int	*data;
	int	head;
	int	size;
	int	cap;
}	t_stack;

typedef enum e_op
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR,
	OP_COUNT
}	t_op;

typedef struct s_ps
{
	t_stack	a;
	t_stack	b;
	float	disorder;
}	t_ps;

char	**get_inputs(int ac, char **av, int *new_ac);
void	init_ps(t_ps *ps);
int		inputs_checker(char **new_list);
int		allocate_stack(t_ps *ps, int input_count);
int		push_number(char **new_list, int new_ac, t_ps *ps);
void	free_arr(char **list, int k);
int		check_double(t_ps *ps);
int		check_moves(t_ps *ps);
void	free_stack(t_ps *ps);
int		ft_strcmp(char *s1, char *s2);
float	compute_disorder(t_stack *a);
int		get_op_from_move(t_ps *ps, char *move);
int		check_moves(t_ps *ps);
void	op_swapes(t_ps *ps, t_op op);
void	op_pushes(t_ps *ps, t_op op);
void	op_rotations(t_ps *ps, t_op op);
void	op_rrotations(t_ps *ps, t_op op);
void	op(t_ps *ps, t_op op);
int		ft_isspace(char str);
int		word_len(char *str);
char	*ft_strndup(char *str, int n);
int		words_count(char *str);
int		inputs_count(int ac, char **av);
void	stack_push(int value, t_stack *s);
int		stack_get(t_stack *s, int index);
void	pop_stack(t_stack *s);
void	swap_stack(t_stack *s);
void	rotate_stack(t_stack *s);
void	r_rotate_stack(t_stack *s);
int		ft_issign(char s);
int		ft_isdigit(char c);
int		validate_num(char *str);
long	ft_atoi(char *str);
int		check_overflow(long result);

#endif