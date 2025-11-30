/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fadzejli <fadzejli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 13:12:53 by fadzejli          #+#    #+#             */
/*   Updated: 2025/09/02 13:28:47 by fadzejli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	reverse_rotate(t_stack *stack)
{
	int	i;
	int	temp;
	int	top;

	i = stack->size - 1;
	if (stack->size > 1)
	{
		top = stack->data[i];
		while (i > 0)
		{
			temp = stack->data[i];
			stack->data[i] = stack->data[i - 1];
			stack->data[i - 1] = temp;
			i--;
		}
		stack->data[0] = top;
	}
}

void	rra(t_stack *stack_a)
{
	reverse_rotate(stack_a);
	ft_printf("%s\n", "rra");
}

void	rrb(t_stack *stack_b)
{
	reverse_rotate(stack_b);
	ft_printf("%s\n", "rrb");
}

void	rrr(t_stack *stack_a, t_stack *stack_b)
{
	reverse_rotate(stack_a);
	reverse_rotate(stack_b);
	ft_printf("%s\n", "rrr");
}
