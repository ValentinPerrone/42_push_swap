/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 22:29:57 by vaperron          #+#    #+#             */
/*   Updated: 2026/12/01 23:25:32 by vaperron         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int *number(int val)
{
	int	*ptr;

	ptr = malloc(sizeof(int));
	if (!ptr)
		return (NULL);
	*ptr = val;
	return (ptr);
}

int main (int argc, char **argv)
{
	int		strategy;
	int 	i;
	t_list	*head;
	t_list	*node;
	int *info;
	char **args;

	if (argc < 2)
	{
		write(1, "not enough arguments", 20);
		return (1);
	}
	else
	{
		i = 1;
		head = NULL;
		strategy = mode_selector(argv[1], argv[2]); //adaptativo por defecto, pero cambia si especificado 
		single_arg_check(argv[1], argv[2], argv[3]);
		while(argv[i])
		{
			info = number(ft_atoi(argv[i]));
			node = ft_lstnew(info);
			ft_lstadd_back(&head, node);
			i++;
		}
	}
	ft_lstiter(head, test);
}

void	test(void *content)
{
	if (!content)
		return ;
	printf("%d, ", *(int *)content);
}

int	mode_selector(char *mode1, char *mode2)
{
	int	i;

	i = selector(mode1);
	i = i + selector(mode2);
	return(i);
}

int	selector(char arg)
{
	if(ft_strncmp(arg, "--simple", 8) == 0)
		return (1);
	else if(ft_strncmp(arg, "--medium", 8) == 0)
		return (2);
	else if(ft_strncmp(arg, "--complex", 9) == 0)
		return (4);
	else if(ft_strncmp(arg, "--adaptive", 10) == 0)
		return (8);
	else if(ft_strncmp(arg, "--bench", 7) == 0)
		return (16);
	else
		return (0);
}

char **single_arg_check(char *arg1, char *arg2, char *arg3)
{
	if(ft_strchr(arg1, ' ') != NULL)
		return (ft_split(arg1, ' '));
	else if(ft_strchr(arg2, ' ') != NULL)
		return (ft_split(arg2, ' '));
	else if(ft_strchr(arg3, ' ') != NULL)
		return (ft_split(arg3, ' '));
	else
		return(NULL);
}
