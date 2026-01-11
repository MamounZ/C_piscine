/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mazaid <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/09 00:06:23 by mazaid            #+#    #+#             */
/*   Updated: 2024/06/09 13:08:30 by mazaid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_swap(int *a, int *b)
{
	*a = *a + *b;
	*b = *a - *b;
	*a = *a - *b;
}

void	ft_reverse(int first, int last, int *tab)
{
	if (first >= last)
		return ;
	ft_swap(&tab[first], &tab[last]);
	ft_reverse (first + 1, last - 1, tab);
}

void	ft_rev_int_tab(int *tab, int size)
{
	ft_reverse(0, size - 1, tab);
}
/*
int main(void)
{
	int tab[6] = {1,2,3,4,5,6};
	int size = 6;
	int i =0;
	int j = 0;
        while (i < 6)
        {
                printf("%d",tab[i]);
                i++;
		printf("\n");
        }

	ft_rev_int_tab(tab,size);
	while (j < 6)
	{
		printf("%d",tab[j]);
		j++;
	}
	return 0;
}
*/
