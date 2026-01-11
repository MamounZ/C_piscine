/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_prime.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mazaid <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/23 17:18:53 by mazaid            #+#    #+#             */
/*   Updated: 2024/06/23 17:18:55 by mazaid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
//#include <stdio.h>

int	ft_my_is_prime(int counter, int nb)
{
	if (nb <= 1)
		return (0);
	if (counter >= nb)
		return (1);
	if (nb % counter == 0)
		return (0);
	return (ft_my_is_prime(counter + 1, nb));
}

int	ft_is_prime(int nb)
{
	return (ft_my_is_prime(2, nb));
}
/*
int	main(void)
{
	printf("%d\n",ft_is_prime(0));
	return (0);
}
*/
