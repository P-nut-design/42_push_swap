/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_instructions.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:59:24 by pcharoen          #+#    #+#             */
/*   Updated: 2026/12/01 16:59:31 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(int *a, int size)
{
	int	tmp;

	if (size < 2)
		return ;
	tmp = a[0];
	a[0] = a[1];
	a[1] = tmp;
}

// void	push(int *src, int *dst, int size)
// {
// 	int tmp;
// 	int i;

// 	i = 0;
// 	while (i < size)
// 	{
		
// 	}
// }

// void	rotate(int *target, int size)
// {
// 	int	i;
	



// }

