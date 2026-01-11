/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mazaid <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/09 21:26:08 by mazaid            #+#    #+#             */
/*   Updated: 2024/06/09 21:27:49 by mazaid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
//#include <stdio.h>
int	ft_str_is_uppercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] <= 90 && str[i] >= 65))
			return (0);
		i++;
	}
	return (1);
}
/*
int main(void)
{
	char	c[] = "ASs sSDASD";
	printf ("%d",ft_str_is_uppercase(c));
	return (0);
}
*/
