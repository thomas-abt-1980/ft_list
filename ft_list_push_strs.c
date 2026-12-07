/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_push_strs.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabt <tabt@learner.42.tech>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 07:28:22 by tabt              #+#    #+#             */
/*   Updated: 2026/12/07 09:19:22 by tabt             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

/* Chapter 9
Exercice 5: ft_list_push_strs
Exercise: 5
ft_list_push_strs
Directory: ex5/
Files to Submit: ft_list_push_strs.c, ft_list.h
Authorized: ft_create_elem
• Create the function ft_list_push_strs which creates a new list that includes all the
string pointed by the element in strs.
• size is the size of strs
• The first element should be at the end of the list.
• The first link’s address in the list is returned.
Prototype: */

t_list	*ft_list_push_strs(int size, char **strs)
{
	int		i	=	size;
	t_list	*list_ptr = NULL;
	t_list	*new_element = NULL;
	t_list	*temp;

	while (i > 0)
	{
		i--;
		new_element = ft_create_elem(strs[i]);
		if (!new_element)
		{
			while(list_ptr != NULL)
			{
				temp = list_ptr;
				list_ptr = list_ptr->next;
				free(temp);
			}
			return (NULL);
		}	

		new_element->next = list_ptr;
		list_ptr = new_element;
	}
	return (list_ptr);
}