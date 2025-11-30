/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   errors.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fadzejli <fadzejli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 13:12:28 by fadzejli          #+#    #+#             */
/*   Updated: 2025/09/11 17:44:02 by fadzejli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	mess_error(void)
{
	write(2, "Error\n", 6);
	exit(0);
}

int	dup_nbr(int *data, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (data[i] == data[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	check_args(char **av)
{
	int		i;
	long	nbr;
	int		*data;

	i = 0;
	data = malloc(sizeof(int) * count_args(av));
	if (!data)
		return (1);
	while (av[i])
	{
		nbr = ft_atol(av[i]);
		if (nbr < INT_MIN || nbr > INT_MAX || (long)nbr == LONG_MIN)
		{
			free(data);
			return (1);
		}
		data[i++] = nbr;
	}
	if (dup_nbr(data, i))
	{
		free(data);
		return (1);
	}
	free(data);
	return (0);
}
