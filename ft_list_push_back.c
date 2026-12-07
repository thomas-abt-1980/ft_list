/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_push_back.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabt <thomas.abt@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:21:28 by tabt              #+#    #+#             */
/*   Updated: 2026/12/03 15:08:15 by tabt             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

void	ft_list_push_back(t_list **begin_list, void *data)
{
	t_list	*last;

	if (begin_list == NULL)
    	return ;
	if (*begin_list == NULL)
		{
			*begin_list = ft_create_elem(data);
				return ;
		}
	last = ft_list_last(*begin_list);
	if (last == NULL)
		return ;
	last->next = ft_create_elem(data);

}
