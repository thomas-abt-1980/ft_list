/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_last.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabt <thomas.abt@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:05:33 by tabt              #+#    #+#             */
/*   Updated: 2026/12/03 15:08:13 by tabt             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

t_list	*ft_list_last(t_list *begin_list)
{
	t_list	*last;
	if (begin_list == NULL)
		return (NULL);

	while (begin_list != NULL)
	{
		last = begin_list;
		begin_list = begin_list->next;
	}
	return (last);
}
