/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 13:23:58 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/19 09:17:38 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*current;
	t_list	*following;

	if (!lst || !del)
		return ;
	current = (*lst);
	while (current != NULL)
	{
		del(current -> content);
		following = current -> next;
		free(current);
		current = following;
	}
	(*lst) = NULL;
}
