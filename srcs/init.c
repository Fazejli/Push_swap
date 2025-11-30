/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fadzejli <fadzejli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 13:12:45 by fadzejli          #+#    #+#             */
/*   Updated: 2025/09/11 17:41:22 by fadzejli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

long	ft_atol(const char *str)
{
	int		i;
	int		sig;
	long	res;

	i = 0;
	sig = 1;
	res = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == ' ')
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sig = -sig;
		i++;
	}
	if (!str[i])
		return (LONG_MIN);
	while (str[i] >= '0' && str[i] <= '9')
			res = res * 10 + str[i++] - '0';
	if (str[i])
		return (LONG_MIN);
	return (res * sig);
}

int	count_args(char **av)
{
	int	i;

	i = 0;
	while (av[i])
		i++;
	return (i);
}

void	stack_init(t_stack *stack, char **av)
{
	int		i;
	long	nbr;

	i = 0;
	while (i < stack->size)
	{
		nbr = ft_atol(av[i]);
		stack->data[i] = (int)nbr;
		i++;
	}
}

t_stack	*create_stack(int nbr)
{
	t_stack	*res;

	res = malloc(sizeof(t_stack));
	if (!res)
		return (NULL);
	res->data = malloc(sizeof(int) * nbr);
	if (!res->data)
		return (NULL);
	res->index = 0;
	res->size = nbr;
	return (res);
}
