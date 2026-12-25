/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 22:18:24 by muballou          #+#    #+#             */
/*   Updated: 2026/12/25 22:18:25 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	free_stack(t_node *a, t_node *b)
{
	free(a->arr);
	free(b->arr);
	a->arr = NULL;
	b->arr = NULL;
}

int	initialise(t_node *a, t_node *b, int len)
{
	a->arr = NULL;
	b->arr = NULL;
	a->size = 0;
	b->size = 0;
	if (len <= 0)
		return (1);
	a->arr = malloc((len) * sizeof(int));
	if (!a->arr)
		return (1);
	b->arr = malloc((len) * sizeof(int));
	if (!b->arr)
	{
		free(a->arr);
		a->arr = NULL;
		return (1);
	}
	a->size = len;
	b->size = 0;
	return (0);
}

int	get_stack(t_args args, t_node *a, t_node *b, t_conf *conf)
{
	if (args.ac < 2 || !args.av || !a || !b)
		return (1);
	if (initialise(a, b, count_nb(args.ac, args.av, conf)) == 1)
		return (1);
	if (parse_args(args.ac, args.av, a->arr, conf) == 1)
	{
		free_stack(a, b);
		return (1);
	}
	return (0);
}
