/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mazaid <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/09 20:11:37 by mazaid            #+#    #+#             */
/*   Updated: 2024/06/09 21:39:59 by mazaid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
//#include <stdio.h>
int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] <= 90 && str[i] >= 65))
		{
			if ((!(str[i] <= 122 && str[i] >= 97)))
				return (0);
		}
		i++;
	}
	return (1);
}
/*
int main(void)
{
	char	c[] = "";
	printf ("%d",ft_str_is_alpha(c));
	return (0);
}
*/
