/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_foreach.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabt <tabt@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 10:04:06 by tabt              #+#    #+#             */
/*   Updated: 2026/12/07 12:37:52 by tabt             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

/* Chapter 13
Exercice 9: ft_list_foreach
Exercise: 9
ft_list_foreach
Directory: ex9/
Files to Submit: ft_list_foreach.c, ft_list.h
Authorized: None
• Create the function ft_list_foreach which applies the function given as 
	argument to each of the list’s elements.
• f should be applied in the same order as the list.
Prototype:
void ft_list_foreach(t_list *begin_list, void (*f)(void *));
• The function pointed by f will be used as follows :
Usage:
(*f)(list_ptr->data); */

void	ft_list_foreach(t_list *begin_list, void (*f)(void *))
{
	t_list	*list_ptr;

	list_ptr = begin_list;
	while (list_ptr)
	{
		(*f)(list_ptr->data);
		list_ptr = list_ptr->next;
	}
}
