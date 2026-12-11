/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr_aux.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 11:29:26 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/02 16:16:49 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr_len(void *ptr)
{
	unsigned long	ptr_add;
	int				counter;
	int				address_counter;

	if (ptr == NULL)
		return (write(1, "(nil)", 5));
	ptr_add = (unsigned long)ptr;
	counter = write(1, "0x", 2);
	address_counter = ft_putunbr_len(ptr_add, "0123456789abcdef");
	if (address_counter == -1)
		return (-1);
	counter += address_counter;
	return (counter);
}
