/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kizuna <kizuna@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/02 18:14:03 by kishino           #+#    #+#             */
/*   Updated: 2025/01/25 16:54:59 by kizuna           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static t_list	*new_node(void *content, void (*del)(void *))
{
	t_list	*node;

	node = ft_lstnew(content);
	if (!node)
		del(content);
	return (node);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new;
	t_list	*ptr;

	if (!lst)
		return (0);
	new = new_node(f(lst->content), del);
	if (!new)
		return (0);
	ptr = new;
	lst = lst->next;
	while (lst)
	{
		ptr->next = new_node(f(lst->content), del);
		if (!ptr->next)
		{
			ft_lstclear(&new, del);
			return (0);
		}
		ptr = ptr->next;
		lst = lst->next;
	}
	return (new);
}
