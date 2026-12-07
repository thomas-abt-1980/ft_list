/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_elem.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tabt <thomas.abt@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:25:05 by tabt              #+#    #+#             */
/*   Updated: 2026/12/04 10:02:00 by tabt             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "ft_list.h"

t_list	*ft_create_elem(void *data)
{
	t_list	*element;
	
	element = malloc(sizeof(t_list));
	if (!element)
		return (NULL);

	element->data = data;
	element->next = NULL;
	return (element);	
}
/* int main(void)
{
	int number 	= 	42;
	t_list 			*element;

	element		=	ft_create_elem(&number);

	if (!element)
	{
		printf("Speicherreservierung Fehlgeschlagen!\n");
		return (1);
	}
	
	printf("Wert:            %d\n", *(int *)element->data);
	printf("Adresse number:  %p\n",(void *)&number);
	printf("Ardesse data:    %p\n", element->data);
	printf("Adresse element: %p\n", (void *)element);
	printf("Next:            %p\n", (void *)element->next);

	free(element);
	return (0);
} */
