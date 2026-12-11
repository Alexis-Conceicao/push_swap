/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 11:43:30 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/23 15:36:35 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	i = 0;
	if (!s || !f)
		return ;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}

/* #include <stdio.h>

void f(unsigned int i, char *c)
{
	i = 0;
	*c = ft_toupper(*c);
}

int	main(int argc, char ** argv)
{
	if (argc != 2)
		return (0);
	printf("\nString: \'%s\'\n", argv[1]);
	ft_striteri(argv[1], f);
	printf("Result: \'%s\'\n", argv[1]);
	return (0);
} */
