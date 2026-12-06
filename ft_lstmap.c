/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shur <shur@42berlin.de>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 20:17:13 by shur              #+#    #+#             */
/*   Updated: 2026/12/05 14:31:39 by shur             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static t_list	*abort_map(t_list *lst, void *content, void (*del)(void *))
{
	t_list	*next;

	del(content);
	while (lst)
	{
		next = lst->next;
		ft_lstdelone(lst, del);
		lst = next;
	}
	return (NULL);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void*), void (*del)(void *))
{
	t_list	*new;
	t_list	*top;
	t_list	*last;
	void	*new_content;

	if (!lst || !f || !del)
		return (NULL);
	top = NULL;
	last = NULL;
	while (lst != NULL)
	{
		new_content = f(lst->content);
		new = ft_lstnew(new_content);
		if (!new)
			return (abort_map(top, new_content, del));
		if (!top)
			top = new;
		else
			last->next = new;
		last = new;
		lst = lst->next;
	}
	return (top);
}
