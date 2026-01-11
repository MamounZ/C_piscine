/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: naalmasr <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/22 16:52:56 by naalmasr          #+#    #+#             */
/*   Updated: 2024/06/22 16:56:23 by naalmasr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	core(int inputs[4][4]);

void	fill_inputs(char *str, int *attr, int inputs[4][4])
{
	if (attr[1] == 4)
	{
		attr[1] = 0;
		attr[0] += 1;
	}
	inputs[attr[0]][attr[1]] = str[attr[2]] - 48;
	attr[1]++;
	attr[2]++;
}

int	arr_of_inputs(char *str, int *attr, int inputs[4][4])
{
	while (str[attr[2]] != '\0')
	{
		if (str[attr[2]] >= '1' && str[attr[2]] <= '4')
			fill_inputs(str, attr, inputs);
		else if (str[attr[2]] == ' ')
			++attr[2];
		else
		{
			write(1, "Error\n", 6);
			return (1);
		}
	}
	if (attr[2] != 31)
	{
		write(1, "Error\n", 6);
		return (1);
	}
	return (0);
}

int	main(int argc, char **argv)
{
	int	i;
	int	inputs[4][4];
	int	attr[3];

	if (argc == 2)
	{
		i = -1;
		while (i++ < 2)
			attr[i] = 0;
		if (arr_of_inputs(argv[1], attr, inputs) == 1)
			return (0);
		if (inputs[3][3] == -1)
			write(1, "Error\n", 6);
		core(inputs);
	}
	else
		write(1, "Error\n", 6);
	return (0);
}
