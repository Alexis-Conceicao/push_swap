/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 11:05:54 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/12 12:38:04 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_tolower(int c)
{
	if (!(c >= 'A' && c <= 'Z'))
		return (c);
	return (c + ('a' - 'A'));
}
/*
#include <stdio.h>
int main(int argc, char **argv)
{
    if (argc != 2)
        return 0;
    printf("\nCharacter inserted: %c\n", argv[1][0]);
    printf("Function result: %c", ft_tolower(argv[1][0]));
    return 0;
} */
