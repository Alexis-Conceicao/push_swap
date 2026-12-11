/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 10:48:42 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/04 12:33:30 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_toupper(int c)
{
	if (!(c >= 'a' && c <= 'z'))
		return (c);
	return (c - ('a' - 'A'));
}
/*
#include <stdio.h>
int main(int argc, char **argv)
{
    if (argc != 2)
        return 0;
    printf("\nCharacter inserted: %c\n", argv[1][0]);
    printf("Function result: %c", ft_toupper(argv[1][0]));
    return 0;
} */
