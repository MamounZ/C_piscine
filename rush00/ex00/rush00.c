/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mazaid <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/07 17:37:43 by mazaid            #+#    #+#             */
/*   Updated: 2024/06/07 18:39:45 by mazaid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	ft_fun1(int x)
{
	int	j;

	j = 0;
	ft_putchar('o');
	while (j < (x - 2))
	{
		ft_putchar('-');
		j++;
	}
	if (x != 1)
		ft_putchar('o');
	ft_putchar('\n');
}

void	ft_fun2(int x)
{
	int	k;

	k = 0;
	ft_putchar('|');
	while (k < (x - 2))
	{
		ft_putchar(' ');
		k++;
	}
	if (x != 1)
		ft_putchar('|');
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
		if (i == 0 || i == (y - 1))
			ft_fun1(x);
		else
			ft_fun2(x);
		i++;
	}
}
