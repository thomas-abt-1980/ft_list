/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_foreach_if.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabt <tabt@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:37:23 by tabt              #+#    #+#             */
/*   Updated: 2026/12/07 12:49:19 by tabt             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

/* Chapter 14
Exercice 10: ft_list_foreach_if
Exercise: 10
ft_list_foreach_if
Directory: ex10/
Files to Submit: ft_list_foreach_if.c, ft_list.h
Authorized: None
• Create the function ft_list_foreach_if which applies the function given as argument
to some of the list’s elements.
• Only apply the function to the elements when cmp with data_ref, cmp returns 0
• f should be applied in the same order as the list.
Prototype:
void ft_list_foreach_if(t_list *begin_list, void (*f)(void *),
void *data_ref, int (*cmp)(void *, void *))
• Functions pointed by f and by cmp will be used as follows :
Usage:
(*f)(list_ptr->data);
(*cmp)(list_ptr->data, data_ref);
For example, the function cmp could be ft_strcmp... */

void	ft_list_foreach_if(t_list *begin_list, void (*f)(void *),
		void *data_ref, int (*cmp)(void *, void *))
{
	t_list	*list_ptr;

	list_ptr = begin_list;
	while (list_ptr)
	{
		if ((*cmp)(list_ptr->data, data_ref) == 0)
			(*f)(list_ptr->data);
		list_ptr = list_ptr->next;
	}
}
