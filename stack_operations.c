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

void	swap(int *target, int *n)
{
	int	top;

	if (*n <= 1)
		return ;
	top = target[0];
	target[0] = target[1];
	target[1] = top;
}

void	push(int *src, int *dst, int *src_n, int *dst_n)
{
	int i;
	int	src_top;

	if (*src_n < 1)
		return ;
	src_top = src[0];
	(*src_n)--;
	i = 0;
	while (i < *src_n)
	{
		src[i] = src[i + 1];
		i++;
	}
	i = 0;
	while (i < *dst_n)
	{
		dst[(*dst_n) - i] = dst[((*dst_n) - i) - 1];
		i++;
	}
	dst[0] = src_top;
	(*dst_n)++;
}

void	rotate(int *target, int *n)
{
	int	i;
	int top;

	if (*n <= 1)
		return ;
	top = target[0];
	i = 0;
	while (i < (*n - 1))
	{
		target[i] = target[i + 1];
		i++;
	}
	target[*n - 1] = top;
}

void	r_rotate(int *target, int *n)
{
	int	i;
	int bottom;

	if (*n <= 1)
		return ;
	bottom = target[*n - 1];
	i = (*n - 1);
	while (i > 0)
	{
		target[i] = target[i - 1];
		i--;
	}
	target[0] = bottom;
}
