/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 13:13:25 by pcharoen          #+#    #+#             */
/*   Updated: 2026/09/09 13:13:29 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

// void	ft_zero(void *s)
// {
// 	free(s);
// }

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}

// int main(void)
// {
//     // 1. จอง memory สำหรับ int 1 ตัว
//        // 1. จอง memory สำหรับ int array 5 ตัว
//     int *my_arr = malloc(sizeof(int) * 5);
//     my_arr[0] = 100;
//     my_arr[1] = 200;

//     // 2. ส่งเข้าไปใน ft_lstnew
//     t_list *node = ft_lstnew(my_arr);
//     int *test = node->content;

//     // 3. ลบโหนดและข้อมูล (my_num จะถูก free ด้วย)
//     ft_lstdelone(node, ft_zero);
//     printf("%d\n", test[0]);
//     return (0);
// }
