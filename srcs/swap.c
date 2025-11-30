/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fadzejli <fadzejli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 13:13:02 by fadzejli          #+#    #+#             */
/*   Updated: 2025/09/02 14:36:49 by fadzejli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	swap(t_stack *stack)
{
	int	temp;

	if (stack->size >= 1)
	{
		temp = stack->data[0];
		stack->data[0] = stack->data[1];
		stack->data[1] = temp;
	}
}

void	ss(t_stack *stack_a, t_stack *stack_b)
{
	swap(stack_a);
	swap(stack_b);
	ft_printf("%s\n", "ss");
}

void	sa(t_stack *stack_a)
{
	swap(stack_a);
	ft_printf("%s\n", "sa");
}

void	sb(t_stack *stack_b)
{
	swap(stack_b);
	ft_printf("%s\n", "sb");
}
