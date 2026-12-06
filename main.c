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

void result(int *a, int *b, int *a_n, int *b_n, int size)
{
	int i;

	i = 0;
	printf("---------\n| a | b |\n---------\n");
	while (i < size)
	{
		if (i >= *a_n && i < *b_n)
			printf("|   | %d |\n", b[i]);
		else if (i >= *b_n && i < *a_n)
			printf("| %d |   |\n", a[i]);
		else if (i >= *a_n - 1 && i >= *b_n)
			printf("|   |   |\n");
		else
			printf("| %d | %d |\n", a[i], b[i]);
		i++;
	}
	printf("---------\n");
	printf("count a: %d\n", *a_n);
	printf("count b: %d\n", *b_n);
	printf("\n\n");
}


int main()
{
	int a_n = 5;
	int b_n = 0;
	int a[] = {1, 2, 3, 4 ,5};
	int b[5];
	int size = 5;

	push(a, b, &a_n, &b_n);
	result(a, b, &a_n, &b_n, size);
	push(a, b, &a_n, &b_n);
	result(a, b, &a_n, &b_n, size);
	push(a, b, &a_n, &b_n);
	result(a, b, &a_n, &b_n, size);
	push(a, b, &a_n, &b_n);
	result(a, b, &a_n, &b_n, size);
	push(a, b, &a_n, &b_n);
	result(a, b, &a_n, &b_n, size);
	push(a, b, &a_n, &b_n);
	result(a, b, &a_n, &b_n, size);
	push(b, a, &b_n, &a_n);
	result(a, b, &a_n, &b_n, size);
	r_rotate(b, &b_n);
	result(a, b, &a_n, &b_n, size);
	r_rotate(b, &b_n);
	result(a, b, &a_n, &b_n, size);
	push(a, b, &a_n, &b_n);
	result(a, b, &a_n, &b_n, size);
	push(a, b, &a_n, &b_n);
	result(a, b, &a_n, &b_n, size);
	r_rotate(a, &a_n);
	result(a, b, &a_n, &b_n, size);
	rotate(b, &b_n);
	result(a, b, &a_n, &b_n, size);
	push(b, a, &b_n, &a_n);
	result(a, b, &a_n, &b_n, size);
	push(b, a, &b_n, &a_n);
	result(a, b, &a_n, &b_n, size);
	swap(a, &a_n);
	result(a, b, &a_n, &b_n, size);
	push(b, a, &b_n, &a_n);
	result(a, b, &a_n, &b_n, size);
	swap(a, &a_n);
	result(a, b, &a_n, &b_n, size);

	// rotate(a, &n);
	// i = 0;
	// while (i < n)
	// {
	// 	printf("%d\n", a[i++]);
	// }
	// printf("count: %d\n", n);
	// printf("---------\n");
}
