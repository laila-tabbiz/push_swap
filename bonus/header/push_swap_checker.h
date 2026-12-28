ls/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_checker.h                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltabbiz <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 21:42:51 by ltabbiz           #+#    #+#             */
/*   Updated: 2026/12/26 23:51:12 by ltabbiz          ###   ########.fr       */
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
void	free_arr(char **list, int k);
void	free_stack (t_ps *ps);
int		ft_isspace(char str);
int		word_len(char *str);
char	*ft_strndup(char *str, int n);
int		words_count(char *str);
int		inputs_count(int ac, char **av);
void	init_ps(t_ps *ps);


#endif