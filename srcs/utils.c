/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fadzejli <fadzejli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 13:13:05 by fadzejli          #+#    #+#             */
/*   Updated: 2025/09/02 14:37:04 by fadzejli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	find_max(t_stack *stack)
{
	int	i;
	int	max_val;
	int	max_index;

	max_val = stack->data[0];
	max_index = 0;
	i = 1;
	while (i < stack->size)
	{
		if (stack->data[i] > max_val)
		{
			max_val = stack->data[i];
			max_index = i;
		}
		i++;
	}
	return (max_index);
}

int	find_min(t_stack *stack)
{
	int	i;
	int	min_index;
	int	min_val;

	min_index = 0;
	min_val = stack->data[0];
	i = 1;
	while (i < stack->size)
	{
		if (stack->data[i] < min_val)
		{
			min_val = stack->data[i];
			min_index = i;
		}
		i++;
	}
	return (min_index);
}

int	is_sorted(t_stack *stack)
{
	int	i;

	i = 0;
	while (i < stack->size - 1)
	{
		if (stack->data[i] > stack->data[i + 1])
			return (0);
		i++;
	}
	return (1);
}
