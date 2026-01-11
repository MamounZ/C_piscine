/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mazaid <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/10 15:18:02 by mazaid            #+#    #+#             */
/*   Updated: 2024/06/10 15:32:32 by mazaid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
//#include <stdio.h>
char	*ft_strupcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] <= 122 && str[i] >= 97)
			str[i] -= 32;
		i++;
	}
	return (str);
}
/*
int main(void)
{
	char	c[] = "My Name Is Mamoun..Lool!32$567.";
	printf ("%s",ft_strupcase(c));
	return (0);
}
*/
