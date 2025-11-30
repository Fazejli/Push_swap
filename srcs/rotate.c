/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fadzejli <fadzejli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 13:12:55 by fadzejli          #+#    #+#             */
/*   Updated: 2025/09/02 13:19:13 by fadzejli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rotate(t_stack *stack)
{
	int	i;
	int	end;

	i = 0;
	if (stack->size > 1)
	{
		end = stack->data[0];
		while (i < stack->size - 1)
		{
			stack->data[i] = stack->data[i + 1];
			i++;
		}
		stack->data[stack->size -1] = end;
	}
	return ;
}

void	ra(t_stack *stack_a)
{
	rotate(stack_a);
	ft_printf("%s\n", "ra");
}

void	rb(t_stack *stack_b)
{
	rotate(stack_b);
	ft_printf("%s\n", "rb");
}

void	rr(t_stack *stack_a, t_stack *stack_b)
{
	rotate(stack_a);
	rotate(stack_b);
	ft_printf("%s\n", "rr");
}
