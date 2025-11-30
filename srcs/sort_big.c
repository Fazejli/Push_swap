/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_big.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fadzejli <fadzejli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 13:12:58 by fadzejli          #+#    #+#             */
/*   Updated: 2025/09/07 13:36:53 by fadzejli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_array(int *arr, int size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	while (i < size - 1)
	{
		j = 0;
		while (j < size - i - 1)
		{
			if (arr[j] > arr[j + 1])
			{
				temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
			j++;
		}
		i++;
	}
}

void	normalize_arr(t_stack *stack, int *sorted)
{
	int	i;
	int	j;

	i = 0;
	while (i < stack->size)
	{
		j = 0;
		while (j < stack->size)
		{
			if (stack->data[i] == sorted[j])
			{
				stack->data[i] = j;
				break ;
			}
			j++;
		}
		i++;
	}
}

void	make_chunks(t_stack *stack_a, t_stack *stack_b, int chunk_size)
{
	int	i;
	int	size;

	i = 0;
	size = chunk_size;
	while (stack_a->size > 0)
	{
		if (stack_a->data[0] <= i || stack_a->data[0] <= size)
		{
			pb(stack_a, stack_b);
			if (stack_b->data[0] < size - (chunk_size / 2))
				rb(stack_b);
			i++;
		}
		else
			ra(stack_a);
		if (i >= size && size + chunk_size < stack_a->size + stack_b->size)
			size += chunk_size;
	}
}

void	push_sorted(t_stack *stack_a, t_stack *stack_b)
{
	int	max_index;
	int	steps;
	int	i;

	i = 0;
	while (stack_b->size > 0)
	{
		max_index = find_max(stack_b);
		if (max_index <= stack_b->size / 2)
		{
			while (max_index > 0)
			{
				rb(stack_b);
				max_index--;
			}
		}
		else
		{
			steps = stack_b->size - max_index;
			while (steps-- > 0)
				rrb(stack_b);
		}
		pa(stack_b, stack_a);
	}
}
