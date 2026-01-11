/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush02.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mazaid <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/07 22:44:28 by mazaid            #+#    #+#             */
/*   Updated: 2024/06/07 22:45:54 by mazaid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	ft_fun1(int x)
{
	int	j;

	j = 0;
	ft_putchar('A');
	while (j < (x - 2))
	{
		ft_putchar('B');
		j++;
	}
	if (x != 1)
		ft_putchar('A');
	ft_putchar('\n');
}

void	ft_fun2(int x)
{
	int	k;

	k = 0;
	ft_putchar('B');
	while (k < (x - 2))
	{
		ft_putchar(' ');
		k++;
	}
	if (x != 1)
		ft_putchar('B');
	ft_putchar('\n');
}

void	ft_fun3(int x)
{
	int	j;

	j = 0;
	ft_putchar('C');
	while (j < (x - 2))
	{
		ft_putchar('B');
		j++;
	}
	if (x != 1)
		ft_putchar('C');
	ft_putchar('\n');
}

void	rush(int x, int y)
{
	int	i;

	i = 0;
	if (x <= 0 || y <= 0)
	{
		write (1, "Please enter valid numbers\n", 27);
		return ;
	}
	while (i < y)
	{
		if (i == 0)
			ft_fun1(x);
		else if (i == (y - 1))
			ft_fun3(x);
		else
			ft_fun2(x);
		i++;
	}
}
