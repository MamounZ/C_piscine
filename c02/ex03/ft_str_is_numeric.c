/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mazaid <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/09 21:11:19 by mazaid            #+#    #+#             */
/*   Updated: 2024/06/09 21:19:10 by mazaid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
//#include <stdio.h>
int	ft_str_is_numeric(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] <= 57 && str[i] >= 48))
			return (0);
		i++;
	}
	return (1);
}
/*
int main(void)
{
	char	c[] = "124s4";
	printf ("%d",ft_str_is_numeric(c));
	return (0);
}
*/
