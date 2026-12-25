/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kira <kira@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:18:30 by muballou          #+#    #+#             */
/*   Updated: 2026/12/22 17:32:37 by kira             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

void	algo(t_node *a, t_node *b, t_conf *conf, t_bench *bench)
{
	if (conf->strategy.simple)
		selection_sort(a, b, bench);
	else if (conf->strategy.medium)
		chunk_sort(a, b, bench);
	else if (conf->strategy.complex)
		radix(a, b, bench);
	else
		adaptive(a, b, bench);
}

int	main(int ac, char **av)
{
	t_conf	conf;
	t_bench	bench;
	t_node	a;
	t_node	b;
	t_args	args;

	if (ac < 3)
		return (1);
	args.ac = ac;
	args.av = av;
	init_conf(&conf);
	flag_opt(ac, av, &conf);
	init_bench(&bench);
	if (get_stack(args, &a, &b, &conf))
		return (write(2, "Error\n", 6), 1);
	bench.dis = disorder(&a);
	if (bench.dis != 0.0)
		algo(&a, &b, &conf, &bench);
	if (conf.bench)
		ft_bench(&conf, &bench);
	free_stack(&a, &b);
	return (0);
}
