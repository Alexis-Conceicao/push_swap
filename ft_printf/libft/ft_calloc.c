/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 12:25:52 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/16 08:52:59 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdint.h>
#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;

	if (!nmemb || !size)
		return (malloc(0));
	if (nmemb > SIZE_MAX / size)
		return (NULL);
	ptr = malloc(nmemb * size);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, nmemb * size);
	return (ptr);
}
/*
#include <stdio.h>
int main(void)
{
    char *str;

    size_t nmemb = 6;
    size_t size = 1;
    printf("Starting calloc\n");
    str = ft_calloc(nmemb, size);
    if (str)
		printf("calloc successful!");
	else
		printf("calloc unsuccessful");
	free(str);
    return 0;
} */
