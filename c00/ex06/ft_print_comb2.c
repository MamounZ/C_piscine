/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mazaid <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/05 12:31:39 by mazaid            #+#    #+#             */
/*   Updated: 2024/06/05 16:14:15 by mazaid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print(int x, int y)
{
	char	buf[7];

	buf[0] = '0' + x / 10;
	buf[1] = '0' + x % 10;
	buf[2] = ' ';
	buf[3] = '0' + y / 10;
	buf[4] = '0' + y % 10;
	buf[5] = ',';
	buf[6] = ' ';
	write(1, buf, 7);
}

void	ft_print_last(int x, int y)
{
	char	buf[5];

	buf[0] = '0' + x / 10;
	buf[1] = '0' + x % 10;
	buf[2] = ' ';
	buf[3] = '0' + y / 10;
	buf[4] = '0' + y % 10;
	write(1, buf, 5);
}

void	ft_print_comb2(void)
{
	int	a;
	int	b;

	a = 0;
	b = 1;
	while (a <= 98)
	{
		while (b <= 99)
		{
			if (a == 98)
				ft_print_last(a, b);
			else
				ft_print(a, b);
			b++;
		}
		a++;
		b = a + 1;
	}
}

int main()
{
	ft_print_comb2();
	return(0);
}

