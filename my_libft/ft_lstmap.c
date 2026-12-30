/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 13:15:03 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/09 13:15:04 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// void	*lstmap_f(void *s)
// {
// 	char	*mod;

// 	mod = s;
// 	mod = "OK!";
// 	return (mod);
// }

// void	lstdel_f(void *s)
// {
// 	free(s);
// }

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *),
void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_node;
	void	*mapped_content;

	if (!lst || !f || !del)
		return (NULL);
	new_list = NULL;
	while (lst)
	{
		mapped_content = f(lst->content);
		new_node = ft_lstnew(mapped_content);
		if (!new_node)
		{
			del(mapped_content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}

// int main()
// {
// 	t_list *l = ft_lstnew(ft_strdup(" 1 2 3 "));
// 	t_list *ret;

// 	l->next = ft_lstnew(ft_strdup("ss"));
// 	l->next->next = ft_lstnew(ft_strdup("-_-"));
// 	ret = ft_lstmap(l, lstmap_f, lstdel_f);

// 	while (l)
// 	{
// 		printf("%s == %s\n", (char *)l->content, (char *)ret->content);
// 		l = l->next;
// 		ret = ret->next;
// 	}
// }
