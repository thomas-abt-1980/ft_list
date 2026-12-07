/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_reverse.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabt <tabt@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:31:04 by tabt              #+#    #+#             */
/*   Updated: 2026/12/07 10:04:09 by tabt             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

/* Chapter 12
Exercice 8: ft_list_reverse
Exercise: 8
ft_list_reverse
Directory: ex8/
Files to Submit: ft_list_reverse.c
Authorized: None
• Create the function ft_list_reverse which reverses the order of a list’s elements. The
value of each element must remain the same.
• Beware in that function we will use our own ft_list.h
Prototype: */

void ft_list_reverse(t_list **begin_list)
{
	t_list	*prev = NULL;
	t_list	*curr;
	t_list	*temp;

	if(!begin_list)
	return ;
	curr	= *begin_list;
	while(curr)
	{
		temp = curr->next;
		curr->next	= prev;
		prev = curr;
		curr = temp;
	}
	*begin_list = prev;
}
