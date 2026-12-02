/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 22:29:57 by vaperron          #+#    #+#             */
/*   Updated: 2026/12/02 16:43:44 by vaperron         ###   ########.fr       */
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
int	selector(char *arg)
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

int	mode_selector(char *mode1, char *mode2)
{
	int	i;

	i = selector(mode1);
	i = i + selector(mode2);
	return(i);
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

void parser(char **argv)
{
	int i;
	t_list	*head;
	t_list	*node;
	int *info;

	i = 1;
	head = NULL;
	while(argv[i])
	{
		if(argv[i][0] == '-' && argv[i][1] == '-')
		{
			i++;
			break;
		}
		info = number(ft_atoi(argv[i]));
		node = ft_lstnew(info);
		ft_lstadd_back(&head, node);
		i++;
	}
	ft_lstiter(head, test);
}

int main (int argc, char **argv)
{
	int		strategy;
	char	**args;

	if (argc < 2)
	{
		write(1, "not enough arguments", 20);
		return (1);
	}
	else
	{
		strategy = mode_selector(argv[1], argv[2]); //adaptativo por defecto, pero cambia si especificado 
		args = single_arg_check(argv[1], argv[2], argv[3]);
		if(args != NULL)
			parser(args);
		else
			parser(argv);
	}
	strategy++;
}

void	test(void *content)
{
	if (!content)
		return ;
	printf("%d, ", *(int *)content);
}

