/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltabbiz <ltabbiz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 15:55:42 by ltabbiz           #+#    #+#             */
/*   Updated: 2026/12/29 07:58:05 by ltabbiz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header/get_next_line.h"
#include "header/push_swap_checker.h"

int	ft_issign(char s)
{
	return (s == '+' || s == '-');
}

int	ft_isdigit(char c)
{
	return (c >= '0' && c <= '9');
}

int	validate_num(char *str)
{
	int	i;

	i = 0;
	if (ft_issign(str[i]))
		i++;
	if (str[i] == '\0')
		return (-1);
	while (str[i] && ft_isdigit(str[i]))
		i++;
	if (str[i] != '\0')
		return (-1);
	return (0);
}

long	ft_atoi(char *str)
{
	long	result;
	int		sign;
	int		i;

	i = 0;
	result = 0;
	sign = 1;
	if (ft_issign(str[i]))
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] && ft_isdigit(str[i]))
	{
		result = result * 10 + (str[i] - '0');
		if (result > (long)INT_MAX + 1)
			return (result * sign);
		i++;
	}
	return (result * sign);
}

int	check_overflow(long result)
{
	if (result > (long)INT_MAX || result < (long)INT_MIN)
		return (-1);
	return (0);
}
