/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 22:29:57 by vaperron          #+#    #+#             */
/*   Updated: 2026/11/19 18:43:58 by vaperron         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int main (int argc, char **argv)
{
	int strategy;

	if (argc < 2)
	{
		write(1, "not enough arguments", 20);
		return (1);
	}
	else
	{
		strategy = mode_selector(argv[1]); //adaptativo por defecto, pero cambia si especificado 
		
	}
}	