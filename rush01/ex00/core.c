/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   core.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naalmasr <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/22 20:35:38 by naalmasr          #+#    #+#             */
/*   Updated: 2024/06/22 20:35:48 by naalmasr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	print_matrix(int inputs[4][4]);
int		recursion(int matrix[4][4], int inputs[4][4], int r, int c);
int		is_valid(int matrix[4][4], int inputs[4][4], int *attr);

int	rules(int *i, int *attr, int inputs[4][4], int matrix[4][4])
{
	int	r;
	int	c;

	r = attr[0];
	c = attr[1];
	while (++*i < 5)
	{
		attr[2] = *i;
		if (is_valid(matrix, inputs, attr) == 0)
		{
			if (recursion(matrix, inputs, r, c + 1) == 0)
				return (0);
			matrix[r][c] = -1;
		}
		else
			matrix[r][c] = -1;
	}
	return (1);
}

int	recursion(int matrix[4][4], int inputs[4][4], int r, int c)
{
	int	i;
	int	attr[3];

	i = 0;
	attr[0] = r;
	attr[1] = c;
	if (r == 4)
		return (0);
	else if (c == 4)
		return (recursion(matrix, inputs, r + 1, 0));
	else if (matrix[r][c] != -1)
		return (recursion(matrix, inputs, r, c + 1));
	else
	{
		if (rules(&i, attr, inputs, matrix) == 0)
			return (0);
		else
			return (1);
	}
}

void	core(int inputs[4][4])
{
	int	matrix[4][4];
	int	i;
	int	j;
	int	ans;

	i = -1;
	while (++i < 4)
	{
		j = -1;
		while (++j < 4)
			matrix[i][j] = -1;
	}
	ans = recursion(matrix, inputs, 0, 0);
	if (ans == 0)
		print_matrix(matrix);
	else
		write(1, "Error\n", 6);
}
