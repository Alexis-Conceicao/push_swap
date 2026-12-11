/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_aux.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 11:05:31 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/02 16:27:45 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_counter(long n, long base_len)
{
	int	counter;

	counter = 1;
	if (n < 0)
	{
		counter++;
		n = -n;
	}
	while (n >= base_len)
	{
		counter++;
		n = n / base_len;
	}
	return (counter);
}

static int	ft_ucounter(unsigned long n, size_t base_len)
{
	int	counter;

	counter = 1;
	while (n >= (unsigned long)base_len)
	{
		counter++;
		n = n / base_len;
	}
	return (counter);
}

int	ft_putnbr_len(long n, const char *base)
{
	long	num;
	char	character;
	long	base_len;

	num = n;
	base_len = ft_strlen(base);
	if (num < 0)
	{
		write(1, "-", 1);
		num = -num;
	}
	if (num >= base_len)
		ft_putnbr_len(num / base_len, base);
	num = num % base_len;
	character = base[num];
	if (write(1, &(character), 1) == -1)
		return (-1);
	return (ft_counter(n, base_len));
}

int	ft_putunbr_len(unsigned long n, const char *base)
{
	char			character;
	unsigned long	num;
	size_t			base_len;

	base_len = ft_strlen(base);
	num = n;
	if (num >= (unsigned long)base_len)
		ft_putunbr_len(num / base_len, base);
	num = num % base_len;
	character = base[num];
	if (write(1, &(character), 1) == -1)
		return (-1);
	return (ft_ucounter(n, base_len));
}
