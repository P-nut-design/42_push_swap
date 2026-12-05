/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcharoen <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:15:32 by pcharoen          #+#    #+#             */
/*   Updated: 2026/12/05 14:15:35 by pcharoen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int main()
{
	int a_n = 5;
	int b_n = 0;
	int size = 5;
	int a[] = {1, 2, 3, 4 ,5};
	int b[5];
	int i;

	push(a, b, &a_n, &b_n);
	i = 0;
	while (i < size)
	{
		if (i >= b_n)
			printf("%d | x\n", a[i]);
		else if (i >= a_n)
			printf("x | %d\n", b[i]);
		else
			printf("%d | %d\n", a[i], b[i]);
		i++;
	}
	printf("count a: %d\n", a_n);
	printf("count b: %d\n", b_n);
	printf("---------\n");
	// rotate(a, &n);
	// i = 0;
	// while (i < n)
	// {
	// 	printf("%d\n", a[i++]);
	// }
	// printf("count: %d\n", n);
	// printf("---------\n");
}
