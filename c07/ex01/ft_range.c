/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mazaid <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/23 17:22:34 by mazaid            #+#    #+#             */
/*   Updated: 2024/06/23 17:22:35 by mazaid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*arr;
	int	i;

	arr = (int *) malloc(sizeof(int) * (max - min));
	if (arr == NULL)
		return (0);
	if (min == max)
		return (NULL);
	i = 0;
	while (min < max)
	{
		arr[i] = min;
		min++;
		i++;
	}
	return (arr);
}
/*
int	main(void)
{
	int i = 0;
	int *arr;
	arr = ft_range(8, 15);
	while (arr[i] != '\0')
	{
		printf("%d" , arr[i]);
		i++;
	}
	return (0);
}
*/
