/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fazejli <fadwazejli58@gmail.com>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 13:13:00 by fadzejli          #+#    #+#             */
/*   Updated: 2025/09/04 05:30:26 by fazejli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sort_three(t_stack *stack)
{
	if (stack->size <= 1)
		return ;
	while (!is_sorted(stack))
	{
		if (stack->data[0] > stack->data[1])
			sa(stack);
		else if (stack->data[1] > stack->data[2])
			rra(stack);
		else
			ra(stack);
	}
}

void	sort_small(t_stack *stack_a, t_stack *stack_b)
{
	int	min_index;
	int	steps;

	while (stack_a->size > 3 && !is_sorted(stack_a))
	{
		min_index = find_min(stack_a);
		if (min_index <= stack_a->size / 2)
		{
			steps = min_index;
			while (steps-- > 0)
				ra(stack_a);
		}
		else
		{
			steps = stack_a->size - min_index;
			while (steps-- > 0)
				rra(stack_a);
		}
		if (!is_sorted(stack_a))
			pb(stack_a, stack_b);
	}
	sort_three(stack_a);
	while (stack_b->size > 0)
		pa(stack_b, stack_a);
}

void	sort_big(t_stack *stack_a, t_stack *stack_b)
{
	int	*sorted;
	int	chunk_size;
	int	i;

	sorted = malloc(sizeof(int) * stack_a->size);
	if (!sorted)
		mess_error();
	i = 0;
	while (i < stack_a->size)
	{
		sorted[i] = stack_a->data[i];
		i++;
	}
	sort_array(sorted, stack_a->size);
	normalize_arr(stack_a, sorted);
	free(sorted);
	chunk_size = 15;
	if (stack_a->size >= 100)
		chunk_size = 30;
	make_chunks(stack_a, stack_b, chunk_size);
	push_sorted(stack_a, stack_b);
}

void	sort_stacks(t_stack *stack_a, t_stack *stack_b)
{
	if (stack_a->size <= 3)
		sort_three(stack_a);
	else if (stack_a->size <= 5)
		sort_small(stack_a, stack_b);
	else
		sort_big(stack_a, stack_b);
}
