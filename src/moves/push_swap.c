/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zaakrab <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/08 10:02:02 by zaakrab           #+#    #+#             */
/*   Updated: 2025/02/08 10:02:03 by zaakrab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/stack.h"

void	ps_stack_push(t_stack **dst, t_stack **src, char label)
{
	t_stack	*old_head;

	if (src == NULL || dst == NULL)
		return ;
	if (*src == NULL)
		return ;
	old_head = *src;
	*src = (*src)->next;
	if (*src)
		(*src)->prev = NULL;
	if (*dst == NULL)
	{
		*dst = old_head;
		(*dst)->next = NULL;
		(*dst)->prev = NULL;
	}
	else
	{
		(*dst)->prev = old_head;
		old_head->next = *dst;
		*dst = old_head;
	}
	ft_printf("p%c\n", label);
}

void	ps_stack_swap(t_stack **stack, char label)
{
	int	temp;

	if (*stack == NULL)
		return ;
	if (ps_stack_length(*stack) == 1)
		return ;
	temp = (*stack)->value;
	(*stack)->value = (*stack)->next->value;
	(*stack)->next->value = temp;
	ft_printf("s%c\n", label);
}
