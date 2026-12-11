/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 13:22:30 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/19 08:54:12 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*l_lst;

	if (!lst)
		return ;
	if ((*lst))
	{
		l_lst = ft_lstlast((*lst));
		l_lst -> next = new;
	}
	if (!(*lst))
	{
		(*lst) = new;
	}
}
