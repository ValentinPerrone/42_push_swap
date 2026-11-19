/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/12 20:10:02 by vaperron          #+#    #+#             */
/*   Updated: 2026/11/19 18:50:33 by vaperron         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*current_node;
	t_list	*pointer_next;

	if (!lst)
		return ;
	current_node = *lst;
	while (current_node != NULL)
	{
		pointer_next = current_node->next;
		del(current_node->content);
		free(current_node);
		current_node = pointer_next;
	}
	*lst = NULL;
}
