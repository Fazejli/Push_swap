/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fadzejli <fadzejli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 13:12:24 by fadzejli          #+#    #+#             */
/*   Updated: 2025/09/11 17:49:00 by fadzejli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	main(int ac, char **av)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	char	**av_cpy;

	if (ac < 2)
		return (0);
	if (ac == 2)
		av_cpy = ft_split(av[1], ' ');
	else
		av_cpy = av + 1;
	if (check_args(av_cpy))
	{
		free_arg(av_cpy, ac);
		mess_error();
	}
	stack_a = create_stack(count_args(av_cpy));
	stack_b = create_stack(count_args(av_cpy));
	stack_b->size = 0;
	if (!stack_a || !stack_b)
		return (0);
	stack_init(stack_a, av_cpy);
	if (!is_sorted(stack_a))
		sort_stacks(stack_a, stack_b);
	free_all(stack_a, stack_b, av_cpy, ac);
	return (0);
}
