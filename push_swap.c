/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 22:29:57 by vaperron          #+#    #+#             */
/*   Updated: 2026/11/26 21:11:45 by vaperron         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int main (int argc, char **argv)
{
//	int		strategy;
	int 	i;
	t_list	*list = NULL;
	t_list	*node;
	

	i = 1;
	if (argc < 2)
	{
		write(1, "not enough arguments", 20);
		return (1);
	}
	else
	{
//		strategy = mode_selector(argv[1], argv[2]); //adaptativo por defecto, pero cambia si especificado 
		node = ft_lstnew(argv[i]);
		ft_lstadd_back(list[0], node);
		while(argv[i++])
		{
			node = ft_lstnew(argv[i]);
			ft_lstadd_front(list, node);
		}
	}
	while(**list)
	{
		printf("%p, ", list->content);
		*list = list->next;
	}
}	