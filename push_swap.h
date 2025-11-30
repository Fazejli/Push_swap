/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fadzejli <fadzejli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 13:13:12 by fadzejli          #+#    #+#             */
/*   Updated: 2025/09/11 17:49:16 by fadzejli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <limits.h>
# include "libft/libft.h"
# include "printf/ft_printf.h"
# include <unistd.h>

typedef struct s_stack
{
	int				*data;
	int				index;
	int				size;
}				t_stack;

void	mess_error(void);
long	ft_atol(const char *str);
int		check_args(char **av);
void	free_stack(t_stack *stack);
void	free_arg(char **av, int ac);
void	free_all(t_stack *a, t_stack *b, char **av, int ac);
void	stack_init(t_stack *stack, char **av);
int		count_args(char **av);
t_stack	*create_stack(int nbr);
int		is_sorted(t_stack *stack);
void	sort_stacks(t_stack *stack_a, t_stack *stack_b);
void	sort_small(t_stack *stack_a, t_stack *stack_b);
void	sort_three(t_stack *stack);
int		find_max(t_stack *stack);
int		find_min(t_stack *stack);

void	sort_big(t_stack *a, t_stack *b);
void	normalize_arr(t_stack *stack, int *sorted);
void	sort_array(int *arr, int size);
void	make_chunks(t_stack *stack_a, t_stack *stack_b, int chunk_size);
void	push_sorted(t_stack *stack_a, t_stack *stack_b);

void	swap(t_stack *stack);
void	sa(t_stack *stack_a);
void	sb(t_stack *stack_b);
void	ss(t_stack *stack_a, t_stack *stack_b);

void	reverse_rotate(t_stack *stack);
void	rra(t_stack *stach_a);
void	rrr(t_stack *stack_a, t_stack *stack_b);
void	rrb(t_stack *stack_b);

void	rotate(t_stack *stack);
void	ra(t_stack *stach_a);
void	rr(t_stack *stack_a, t_stack *stack_b);
void	rb(t_stack *stack_b);

void	push(t_stack *stack_from, t_stack *stack_to);
void	pa(t_stack *stack_b, t_stack *stack_a);
void	pb(t_stack *stack_a, t_stack *stack_b);

#endif