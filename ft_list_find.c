/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_find.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabt <tabt@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:49:36 by tabt              #+#    #+#             */
/*   Updated: 2026/12/07 12:58:51 by tabt             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

/* Chapter 15
Exercice 11: ft_list_find
Exercise: 11
ft_list_find
Directory: ex11/
Files to Submit: ft_list_find.c, ft_list.h
Authorized: None
• Create the function ft_list_find which returns the address of the first element’s data
compared to data_ref with cmp makes cmp to return 0.
Prototype:
t_list *ft_list_find(t_list *begin_list, void *data_ref, int
(*cmp)(void *, void *));
• Function pointed by cmp will be used as follows :
Usage:
(*cmp)(list_ptr->data, data_ref); */

t_list	*ft_list_find(t_list *begin_list, void *data_ref, int
		(*cmp)(void *, void *));
{
	t_list	*list_ptr;

	list_ptr = begin_list;
	while (list_ptr)
	{
		if ((*cmp)(list_ptr->data, data_ref) == 0)
			return (list_ptr);
		list_ptr = list_ptr->next;
	}
	return (NULL);
}
