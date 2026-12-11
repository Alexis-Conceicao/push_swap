/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 09:23:40 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/19 11:55:52 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	counter(long n)
{
	size_t	str_num;

	str_num = 1;
	if (n < 0)
	{
		str_num++;
		n = -n;
	}
	while (n >= 10)
	{
		n = n / 10;
		str_num++;
	}
	return (str_num);
}

char	*ft_itoa(int n)
{
	char	*result;
	size_t	len;
	long	num;

	num = n;
	len = counter(num);
	result = (char *)malloc(sizeof(char) * (len + 1));
	if (!result)
		return (NULL);
	if (num < 0)
	{
		num = -num;
	}
	result[len] = '\0';
	while (len--)
	{
		result[len] = ((num % 10) + '0');
		num = num / 10;
	}
	if (n < 0)
		result[0] = '-';
	return (result);
}
/* #include <stdio.h>

int	main(void)
{
	int	value = -23456;
	char	*result = ft_itoa(value);
	printf("Number: \'%d\'\n", value);
	printf("String: \'%s\'\n", result);
	free(result);
	return (0);
} */
