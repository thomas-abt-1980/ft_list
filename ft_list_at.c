/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_at.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabt <tabt@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:18:11 by tabt              #+#    #+#             */
/*   Updated: 2026/12/07 12:38:06 by tabt             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

/* Chapter 11
Exercice 7: ft_list_at
Exercise: 7
ft_list_at
Directory: ex7/
Files to Submit: ft_list_at.c, ft_list.h
Authorized: None
• Create the function ft_list_at which returns the Nth element of the list, 
	knowing that the first element of the list is when nbr equal 0.
• In case of error, it should return a null pointer.
Prototype: */

t_list *ft_list_at(t_list *begin_list, unsigned int nbr)
{
	t_list			*list_ptr;
	unsigned int	i	=	0;

	list_ptr = begin_list;
	while(list_ptr && i < nbr) 
	{
		i++;
		list_ptr = list_ptr->next;
	}
	return (list_ptr);
}
