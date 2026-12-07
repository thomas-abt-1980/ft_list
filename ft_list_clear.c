/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_clear.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabt <tabt@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:01:10 by tabt              #+#    #+#             */
/*   Updated: 2026/12/07 09:17:45 by tabt             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

/* Chapter 10
Exercice 6: ft_list_clear
Exercise: 6
ft_list_clear
Directory: ex6/
Files to Submit: ft_list_clear.c, ft_list.h
Authorized: free
• Create the function ft_list_clear which removes and frees 
	all links from the list.
• free_fct is used to free each data
Prototype: */

void ft_list_clear(t_list *begin_list, void (*free_fct)(void *))
{
	t_list	*list_ptr;

	while(begin_list)
	{
		list_ptr = begin_list;
		begin_list = begin_list->next;
		free_fct(list_ptr->data);
		free(list_ptr);
	}
}
