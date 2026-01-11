/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mazaid <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/23 17:22:43 by mazaid            #+#    #+#             */
/*   Updated: 2024/06/23 17:22:44 by mazaid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	*tab;
	int	i;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	tab = (int *)malloc(sizeof(int) * (max - min));
	if (tab == NULL)
		return (-1);
	else
	{
		i = 0;
		while (i < max - min)
		{
			tab[i] = min + i;
			i++;
		}
		*range = tab;
		return (i);
	}
}
/*
int main(void)
{
    int *range;
    int size;
    int min = 5;
    int max = 15;

    size = ft_ultimate_range(&range, min, max);

    if (size == -1)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }
    else if (size == 0)
    {
        printf("No range allocated (min >= max).\n");
    }
    else
    {
        printf("Range allocated successfully:\n");
        for (int i = 0; i < size; i++)
        {
            printf("%d ", range[i]);
        }
        printf("\n");
    }

    // Don't forget to free the allocated memory
    free(range);

    return 0;
}
*/
