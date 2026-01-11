/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mazaid <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/23 17:19:02 by mazaid            #+#    #+#             */
/*   Updated: 2024/06/23 17:19:04 by mazaid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_my_is_prime(int counter, int nb)
{
	if (nb <= 1)
		return (0);
	while (counter <= nb / counter)
	{
		if (nb % counter == 0)
			return (0);
		counter++;
	}
	return (1);
}

int	ft_find_next_prime(int nb)
{
	if (ft_my_is_prime(2, nb) == 1)
		return (nb);
	else
		return (ft_find_next_prime(nb + 1));
}

int	main(void)
{
	printf("%d\n", ft_find_next_prime(2860261));
	return (0);
}
