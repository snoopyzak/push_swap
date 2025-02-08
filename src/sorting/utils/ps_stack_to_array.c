/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_stack_to_array.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaakrab <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/08 10:03:38 by zaakrab           #+#    #+#             */
/*   Updated: 2025/02/08 10:03:39 by zaakrab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../include/stack.h"

int	*ps_stack_to_array(t_stack *stack, int *size_)
{
	int	i;
	int	size;
	int	*array;

	i = 0;
	size = ps_stack_length(stack);
	array = (int *)malloc(sizeof(int) * size);
	ft_bzero((void *)array, (sizeof(int) * size));
	while (stack)
	{
		array[i++] = stack->value;
		stack = stack->next;
	}
	if (size_)
		*size_ = size;
	return (array);
}
