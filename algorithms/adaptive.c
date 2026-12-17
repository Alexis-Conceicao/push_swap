/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 14:56:52 by alconcei          #+#    #+#             */
/*   Updated: 2026/12/17 15:46:19 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive(t_stack **a, t_stack **b, double disorder)
{
	if (disorder < LOW_DISORDER)
		simple_sort(a, b);
	else if (disorder >= LOW_DISORDER && disorder < MID_DISORDER)
		medium_sort(a, b);
	else if (disorder >= MID_DISORDER)
		complex_sort(a, b);
}
