/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fadzejli <fadzejli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 13:12:39 by fadzejli          #+#    #+#             */
/*   Updated: 2025/09/11 17:48:47 by fadzejli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	free_stack(t_stack *stack)
{
	if (stack)
	{
		if (stack->data)
			free(stack->data);
		free(stack);
	}
}

void	free_arg(char **av, int ac)
{
	int	i;

	i = 0;
	if (ac != 2)
		return ;
	while (av[i])
	{
		if (av[i])
			free(av[i]);
		i++;
	}
	free(av);
}

void	free_all(t_stack *a, t_stack *b, char **av, int ac)
{
	free_stack(a);
	free_stack(b);
	if (ac == 2)
		free_arg(av, ac);
}
