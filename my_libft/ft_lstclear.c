/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 13:11:23 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/09 13:11:25 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void
*))
{
	t_list	*temp;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		temp = (*lst)->next;
		del((*lst)->content);
		free(*lst);
		*lst = temp;
	}
	*lst = NULL;
}

// int main()
// {
//     // 1. จอง memory ให้ตัวเลข
//     int *num1 = malloc(sizeof(int)); *num1 = 1;
//     int *num2 = malloc(sizeof(int)); *num2 = 2;
//     int *num3 = malloc(sizeof(int)); *num3 = 3;

//     // 2. สร้างลิสต์
//     t_list *ptr;
//     t_list *n1 = ft_lstnew(num1);
//     t_list *n2 = ft_lstnew(num2);
//     t_list *n3 = ft_lstnew(num3);
//     int     *test;

//     ft_lstadd_back(&n1, n2);
//     ft_lstadd_back(&n1, n3); // แนะนำให้ต่อกับ n1 ให้เป็นสายเดียวกัน

//     // 3. Clear ลิสต์ทั้งหมดตั้งแต่ n1
//     ft_lstclear(&n2, ft_zero2);

//     printf("เคลียร์ลิสต์และคืน memory สำเร็จ!\n");

//     ptr = n1;
//     while (ptr)
//     {
//         test = ptr->content;
//         printf("%d -> ", *(int *)test);
//         ptr = ptr->next;
//     }
// }
