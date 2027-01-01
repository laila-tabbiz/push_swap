/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_inputs_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltabbiz <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 20:41:07 by ltabbiz           #+#    #+#             */
/*   Updated: 2027/01/01 20:41:09 by ltabbiz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header/push_swap_checker.h"
#include "header/get_next_line.h"

void	free_arr(char **arr, int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

static int	has_empty_arg(int ac, char **av)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (word_count(av[i]) == 0)
			return (1);
		i++;
	}
	return (0);
}

static int	add_words(char *arg, char **list, int *k)
{
	int	j;
	int	len;

	j = 0;
	while (arg[j])
	{
		if (ft_isspace(arg[j]))
			j++;
		else
		{
			len = word_len(arg + j);
			list[*k] = ft_strndup(arg + j, len);
			if (!list[*k])
				return (-1);
			(*k)++;
			j += len;
		}
	}
	return (0);
}

char	**get_inputs(int ac, char **av, int *new_ac)
{
	char	**list;
	int		i;
	int		k;

	if (has_empty_arg(ac, av))
		return (NULL);
	list = malloc(sizeof(char *) * (inputs_count(ac, av) + 1));
	if (!list)
		return (NULL);
	i = 1;
	k = 0;
	while (i < ac)
	{
		if (add_words(av[i], list, &k) < 0)
		{
			free_arr(list, k);
			return (NULL);
		}
		i++;
	}
	list[k] = NULL;
	*new_ac = k;
	return (list);
}
