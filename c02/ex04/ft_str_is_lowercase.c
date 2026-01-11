/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mazaid <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/09 21:20:18 by mazaid            #+#    #+#             */
/*   Updated: 2024/06/09 21:24:39 by mazaid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
//#include <stdio.h>
int	ft_str_is_lowercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] <= 122 && str[i] >= 97))
			return (0);
		i++;
	}
	return (1);
}
/*
int main(void)
{
	char	c[] = "asdaASDs";
	printf ("%d",ft_str_is_lowercase(c));
	return (0);
}
*/
