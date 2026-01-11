/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mazaid <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/23 17:22:51 by mazaid            #+#    #+#             */
/*   Updated: 2024/06/23 17:22:52 by mazaid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

char	ft_len(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

char	*ft_malloc(int size, char **strs, char *sep)
{
	int		i;
	int		len;
	char	*arr;

	i = 0;
	len = 0;
	while (i < size)
	{
		len += ft_len(strs[i]);
		i++;
	}
	len += ft_len(sep) *(size - 1);
	if (size <= 0)
		len = 1;
	arr = (char *)malloc(sizeof(char) * len);
	if (arr == NULL)
		return (0);
	return (arr);
}

void	ft_addsep(int *k, char *arr, char *sep, int *atrr)
{
	int	j;

	j = 0;
	while (sep[j] != '\0' && atrr[0] != atrr[1] -1)
	{
		arr[*k] = sep[j];
		j++;
		(*k)++;
	}
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*arr;
	int		i;
	int		j;
	int		k;
	int		atrr[2];

	i = 0;
	k = 0;
	arr = ft_malloc(size, strs, sep);
	while (i < size)
	{
		j = 0;
		while (strs[i][j] != '\0')
		{
			arr[k] = strs[i][j];
			j++;
			k++;
		}
		atrr[0] = i;
		atrr[1] = size;
		ft_addsep(&k, arr, sep, atrr);
		i++;
	}
	arr[k] = '\0';
	return (arr);
}
/*
int main(void)
{
    char *strs[] = {"Hello", "world", "!"};
    char *sep = "-";
    char *result;

    result = ft_strjoin(3, strs, sep);
    if (result == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Concatenated string: %s\n", result);

    free(result);

    return 0;
}
*/
