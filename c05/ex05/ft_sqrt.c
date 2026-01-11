/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mazaid <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/23 17:18:40 by mazaid            #+#    #+#             */
/*   Updated: 2024/06/23 17:18:43 by mazaid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
//#include <stdio.h>

int	ft_mysqrt(int counter, int nb)
{
	if (counter * counter == nb)
		return (counter);
	if (counter * counter > nb)
		return (0);
	return (ft_mysqrt(counter + 1, nb));
}

int	ft_sqrt(int nb)
{
	return (ft_mysqrt(1, nb));
}
/*
int	main(void)
{
	printf("%d\n",ft_sqrt(144));
	return (0);
}
*/
