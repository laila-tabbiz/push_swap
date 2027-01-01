/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltabbiz <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 20:56:09 by ltabbiz           #+#    #+#             */
/*   Updated: 2027/01/01 20:56:11 by ltabbiz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header/push_swap.h"

int	ft_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	ft_putstr_fd(const char *str, int fd)
{
	write(fd, str, ft_strlen(str));
}

char	*op_name(t_op op)
{
	char	*operations[OP_COUNT];

	operations[0] = "sa";
	operations[1] = "sb";
	operations[2] = "ss";
	operations[3] = "pa";
	operations[4] = "pb";
	operations[5] = "ra";
	operations[6] = "rb";
	operations[7] = "rr";
	operations[8] = "rra";
	operations[9] = "rrb";
	operations[10] = "rrr";
	if (op >= OP_COUNT)
		return ("");
	return (operations[op]);
}

void	ft_putnbr_fd(int n, int fd)
{
	char	c;

	if (n == -2147483648)
	{
		ft_putstr_fd("-2147483648", fd);
		return ;
	}
	if (n < 0)
	{
		n = -n;
		write(fd, "-", 1);
	}
	if (n >= 10)
		ft_putnbr_fd(n / 10, fd);
	c = n % 10 + '0';
	write(fd, &c, 1);
}

void	print_disorder(float disorder)
{
	float	precentage;
	int		decimal;
	int		fraction;

	precentage = disorder * 100;
	decimal = (int)precentage;
	fraction = (int)((precentage - decimal) * 100);
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(decimal, 2);
	ft_putstr_fd(".", 2);
	if (fraction < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd(fraction, 2);
	ft_putstr_fd("%", 2);
}
