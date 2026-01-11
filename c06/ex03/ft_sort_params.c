/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mazaid <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/23 17:20:30 by mazaid            #+#    #+#             */
/*   Updated: 2024/06/23 17:20:31 by mazaid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_swap(char **s1, char **s2)
{
	char	*a;

	a = *s1;
	*s1 = *s2;
	*s2 = a;
}

void	ft_putchar(char **argv, int argc, int j)
{
	int	i;

	while (j < argc)
	{
		i = 0;
		while (argv[j][i])
			i++;
		write(1, argv[j], i);
		write(1, "\n", 1);
		j++;
	}
}

int	main(int argc, char **argv)
{
	int	i;
	int	j;

	j = 1;
	if (argc < 2)
		return (0);
	while (j < argc - 1)
	{
		i = 0;
		if (argv[j][i] == argv[j + 1][i])
		{
			while ((argv[j][i] || argv[j + 1][i])
				&& (argv[j][i] == argv[j + 1][i]))
				i++;
		}
		if (argv[j][i] > argv[j + 1][i])
		{
			ft_swap(&argv[j], &argv[j + 1]);
			j = 0;
		}
		j++;
	}
	ft_putchar(argv, argc, 1);
}
