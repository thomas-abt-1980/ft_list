/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_push_front.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabt <thomas.abt@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 08:23:50 by tabt              #+#    #+#             */
/*   Updated: 2026/12/07 07:29:35 by tabt             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"

void	ft_list_push_front(t_list **begin_list, void *data)
{
	t_list	*new_element;

// neuen Knoten erstellen
	new_element = ft_create_elem(data);

// Die NULL-Prüfung verhindert einen zugriff auf einen ungültigen Knoten
	if (!new_element)
		return ;

// verbindet den neuen Knoten mit der bisherigen liste
	new_element->next = *begin_list;

	// Aktualissiert den Anfang der Liste
	*begin_list = new_element;
}
void liste_ausgeben(t_list *list)
{
	while (list)
	{
		printf("%d", *(int *)list->data);

		if (list->next)
			printf(" -> ");
		
		list = list->next;
	}
	printf(" -> NULL\n");
}
int	main(void)
{
	int		a	=	10;
	int		b	=	20;
	int		c	=	30;
	int		new	=	5;

	t_list	*list	= NULL;

	// Liste aufbauen: A -> B -> c
	ft_list_push_front(&list, &c);
	ft_list_push_front(&list, &b);
	ft_list_push_front(&list, &a);

	printf("Vorher:  ");
	liste_ausgeben(list);

	// Neuen Knoten einfügen 
	ft_list_push_front(&list, &new);

	printf("Nachher: ");
	liste_ausgeben(list);

	return (0);
}