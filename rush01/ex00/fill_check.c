/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fill_check.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naalmasr <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/22 20:37:29 by naalmasr          #+#    #+#             */
/*   Updated: 2024/06/22 20:37:34 by naalmasr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	left_check(int check, int *attr, int matrix[4][4], int inputs[4][4])
{
	int	i;
	int	highest;
	int	count;

	i = -1;
	highest = 0;
	count = 0;
	while (++i < 4)
	{
		if (attr[2] == matrix[attr[0]][i] && i != attr[1])
			return (1);
		if (matrix[attr[0]][i] > highest)
		{
			highest = matrix[attr[0]][i];
			count++;
		}
		if (matrix[attr[0]][i] == -1)
			check = 1;
	}
	if (count > inputs[2][attr[0]] && check == 0)
		return (1);
	if (check == 0 && count != inputs[2][attr[0]])
		return (1);
	return (0);
}

int	up_check(int check, int *attr, int matrix[4][4], int inputs[4][4])
{
	int	i;
	int	highest;
	int	count;

	count = 0;
	i = -1;
	highest = 0;
	while (++i < 4)
	{
		if (attr[2] == matrix[i][attr[1]] && i != attr[0])
			return (1);
		if (matrix[i][attr[1]] > highest)
		{
			highest = matrix[i][attr[1]];
			count++;
		}
		if (matrix[i][attr[1]] == -1)
			check = 1;
	}
	if (count > inputs[0][attr[1]] && check == 0)
		return (1);
	if (check == 0 && count != inputs[0][attr[1]])
		return (1);
	return (0);
}

int	right_check(int check, int *attr, int matrix[4][4], int inputs[4][4])
{
	int	count;
	int	highest;
	int	i;

	count = 0;
	highest = 0;
	i = 4;
	while (--i > -1)
	{
		if (matrix[attr[0]][i] > highest)
		{
			highest = matrix[attr[0]][i];
			count++;
		}
		if (matrix[attr[0]][i] == -1)
			check = 1;
	}
	if (count > inputs[3][attr[0]] && check == 0)
		return (1);
	if (check == 0 && count != inputs[3][attr[0]])
		return (1);
	return (0);
}

int	down_check(int check, int *attr, int matrix[4][4], int inputs[4][4])
{
	int	count;
	int	highest;
	int	i;

	count = 0;
	highest = 0;
	i = 4;
	while (--i > -1)
	{
		if (matrix[i][attr[1]] > highest)
		{
			highest = matrix[i][attr[1]];
			count++;
		}
		if (matrix[i][attr[1]] == -1)
			check = 1;
	}
	if (count > inputs[1][attr[1]] && check == 0)
		return (1);
	if (check == 0 && count != inputs[1][attr[1]])
		return (1);
	return (0);
}

int	is_valid(int matrix[4][4], int inputs[4][4], int *attr)
{
	matrix[attr[0]][attr[1]] = attr[2];
	if (left_check(0, attr, matrix, inputs) == 1)
		return (1);
	if (up_check(0, attr, matrix, inputs) == 1)
		return (1);
	if (right_check(0, attr, matrix, inputs) == 1)
		return (1);
	if (down_check(0, attr, matrix, inputs) == 1)
		return (1);
	return (0);
}
