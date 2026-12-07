/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_size.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabt <thomas.abt@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 08:29:27 by tabt              #+#    #+#             */
/*   Updated: 2026/12/03 15:08:19 by tabt             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

int	ft_list_size(t_list *begin_list)
{
	int	zaehler	=	0;

	while (begin_list != NULL)
	{
		zaehler++;
		begin_list = begin_list->next;
	}
	return (zaehler);
}
