/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mazaid <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/10 12:12:35 by mazaid            #+#    #+#             */
/*   Updated: 2024/06/10 12:21:01 by mazaid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
//#include <stdio.h>
int	ft_str_is_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] <= 126 && str[i] >= 32))
			return (0);
		i++;
	}
	return (1);
}
/*
int main(void)
{
	char	c[] = "\n";
	printf ("%d",ft_str_is_printable(c));
	return (0);
}
*/
