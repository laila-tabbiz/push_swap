/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltabbiz <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 23:18:08 by ltabbiz           #+#    #+#             */
/*   Updated: 2026/12/27 00:42:02 by ltabbiz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header/get_next_line.h"
#include "header/push_swap_checker.h"

void	free_arr(char **list, int k)
{
	int	i;

	i = 0;
	while (i < k)
	{
		free(list[i]);
		i++;
	}
	free(list);
}

static int	has_empty_arg(int ac, char **av)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (word_count(av[i]) == 0)
			return (-1);
		i++;
	}
	return (0);
}

static int	add_words(char *av, char **list, int *k)
{
	int i;
	int	len;

	i = 0;
	while (av[i])
	{
		if (av[i] == ' ' || (av[i] <= 13 && av[i] >= 9))
			i++;
		else
		{
			len = word_len(av + i);
			list[*k] = ft_strdup(av + i, len);
			if (!list[*k])
				return (-1);
			*k++;
			
		}
	}
}

char	**get_inputs(int ac, char **av, int *new_ac)
{
    char	**list;
    int		i;
    int		k;

	if (has_empty_arg(ac, av) < 0)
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
    list[k] = '\0';
    *new_ac = k;
    return (list);
}
