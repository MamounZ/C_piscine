/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mazaid <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/09 13:09:48 by mazaid            #+#    #+#             */
/*   Updated: 2024/06/09 14:58:26 by mazaid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	*a = *a + *b;
	*b = *a - *b;
	*a = *a - *b;
}

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	j;

	i = 1;
	j = 0;
	while (i < size)
	{
		j = 0;
		while (j < size - 1)
		{
			if (tab[j] > tab[j + 1])
				ft_swap(&tab[j], &tab[j + 1]);
			j++;
		}
		i++;
	}
}
/*
int main(void)
{
    int tab[6] = {4, 2, 6, 5, 3, 1};
    int size = 6;
    int i = 0;
    int j = 0;

    while (i < size)
    {
        printf("%d ", tab[i]);
        i++;
    }
    printf("\n");

    ft_sort_int_tab(tab, size);

    j = 0;
    while (j < size)
    {
        printf("%d ", tab[j]);
        j++;
    }
    return 0;
}
*/
