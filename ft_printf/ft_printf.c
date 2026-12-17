/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:09:29 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/02 19:40:11 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <unistd.h>

static int	conversion(const char c, va_list *ap)
{
	if (c == 'c')
		return (ft_putchr_len(va_arg(*ap, int)));
	else if (c == 's')
		return (ft_putstr_len(va_arg(*ap, char *)));
	else if (c == 'p')
		return (ft_putptr_len(va_arg(*ap, void *)));
	else if (c == 'd')
		return (ft_putnbr_len(va_arg(*ap, int), "0123456789"));
	else if (c == 'i')
		return (ft_putnbr_len(va_arg(*ap, int), "0123456789"));
	else if (c == 'u')
		return (ft_putunbr_len(va_arg(*ap, unsigned int), "0123456789"));
	else if (c == 'x')
		return (ft_putunbr_len(va_arg(*ap, unsigned int), "0123456789abcdef"));
	else if (c == 'X')
		return (ft_putunbr_len(va_arg(*ap, unsigned int), "0123456789ABCDEF"));
	else if (c == '%')
	{
		return (write(1, "%", 1));
	}
	return (-1);
}

int	ft_printf(const char *s, ...)
{
	va_list	ap;
	size_t	i;
	int		counter;
	int		write_result;

	i = 0;
	counter = 0;
	if (!s)
		return (-1);
	va_start(ap, s);
	while (s[i])
	{
		if (s[i] == '%' && s[i + 1] && ft_strchr("cspdiuxX%", s[i + 1]))
			write_result = conversion(s[++i], &ap);
		else
			write_result = write(1, &s[i], 1);
		if (write_result == -1)
			return (-1);
		counter += write_result;
		i++;
	}
	va_end(ap);
	return (counter);
}

/* #include <stdio.h>
int main (void)
{
	int	a = ft_printf("%p\n", "hello");
	int b = printf("%p\n", "hello");

	printf("Number of words: %d = %d\n", a, b);
	return 0;
} */
