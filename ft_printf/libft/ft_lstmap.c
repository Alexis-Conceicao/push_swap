/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fcardoso <fcardoso@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 13:45:02 by fcardoso          #+#    #+#             */
/*   Updated: 2026/11/19 10:09:06 by fcardoso         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static t_list	*new_cont(void *content, void (*del)(void *))
{
	t_list	*new_node;

	new_node = ft_lstnew(content);
	if (!new_node)
	{
		del(content);
		return (NULL);
	}
	return (new_node);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_lst;
	t_list	*old_node;
	t_list	*new_node;

	if (!lst || !f || !del)
		return (NULL);
	new_lst = new_cont(f(lst -> content), del);
	if (!new_lst)
		return (NULL);
	old_node = lst -> next;
	new_node = new_lst;
	while (old_node)
	{
		new_node -> next = new_cont(f(old_node -> content), del);
		if (!new_node -> next)
		{
			ft_lstclear(&new_lst, del);
			return (NULL);
		}
		new_node = new_node -> next;
		old_node = old_node -> next;
	}
	return (new_lst);
}
