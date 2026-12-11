/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:04:11 by fcardoso          #+#    #+#             */
/*   Updated: 2026/12/02 16:25:17 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H

# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include "libft/libft.h"

int	ft_printf(const char *s, ...);
int	ft_putchr_len(const char c);
int	ft_putstr_len(char *s);
int	ft_putnbr_len(long n, const char *base);
int	ft_putunbr_len(unsigned long n, const char *base);
int	ft_putptr_len(void *ptr);

#endif
