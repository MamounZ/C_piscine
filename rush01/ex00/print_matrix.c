/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_matrix.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naalmasr <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/22 20:38:24 by naalmasr          #+#    #+#             */
/*   Updated: 2024/06/22 20:38:28 by naalmasr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	print_matrix(int matrix[4][4])
{
	int		i;
	int		j;
	char	ans;

	i = -1;
	while (++i < 4)
	{
		j = -1;
		while (++j < 3)
		{
			ans = matrix[i][j] + 48;
			write(1, &ans, 1);
			write(1, " ", 1);
		}
		ans = matrix[i][j] + 48;
		write(1, &ans, 1);
		write(1, "\n", 1);
	}
}
