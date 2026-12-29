/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltabbiz <ltabbiz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 21:03:23 by ltabbiz           #+#    #+#             */
/*   Updated: 2026/12/29 08:10:36 by ltabbiz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header/get_next_line.h"
#include "header/push_swap_checker.h"

int	ft_isspace(char str)
{
	return (str == ' ' || (str >= 9 && str <= 13));
}

int	word_len(char *str)
{
	int	i;

	i = 0;
	if (ft_isspace(str[i]))
		i++;
	while (str[i] && !ft_isspace(str[i]))
		i++;
	return (i);
}

char	*ft_strndup(char *str, int n)
{
	char	*dup;
	int		i;

	dup = malloc(n + 1);
	if (!dup)
		return (NULL);
	i = 0;
	while (i < n)
	{
		dup[i] = str[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}

int	words_count(char *str)
{
	int	found;
	int	count;
	int	i;

	i = 0;
	found = 0;
	count = 0;
	while (str[i])
	{
		if (ft_isspace(str[i]))
			found = 0;
		else if (found == 0)
		{
			found = 1;
			count++;
		}
		i++;
	}
	return (count);
}

int	inputs_count(int ac, char **av)
{
	int	i;
	int	count;

	i = 1;
	count = 0;
	while (i < ac)
	{
		count += words_count(av[i]);
		i++;
	}
	return (count);
}
