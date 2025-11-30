/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fadzejli <fadzejli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 13:12:51 by fadzejli          #+#    #+#             */
/*   Updated: 2025/09/02 14:36:25 by fadzejli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	push(t_stack *stack_from, t_stack *stack_to)
{
	int	i;
	int	temp;

	if (stack_from->size == 0)
		return ;
	temp = stack_from->data[0];
	i = 0;
	while (i < stack_from->size - 1)
	{
		stack_from->data[i] = stack_from->data[i + 1];
		i++;
	}
	stack_from->size--;
	i = stack_to->size;
	while (i > 0)
	{
		stack_to->data[i] = stack_to->data[i - 1];
		i--;
	}
	stack_to->size++;
	stack_to->data[0] = temp;
}

void	pa(t_stack *stack_b, t_stack *stack_a)
{
	push(stack_b, stack_a);
	ft_printf("%s\n", "pa");
}

void	pb(t_stack *stack_a, t_stack *stack_b)
{
	push(stack_a, stack_b);
	ft_printf("%s\n", "pb");
}
