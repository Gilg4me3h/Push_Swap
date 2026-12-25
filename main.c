/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:18:30 by muballou          #+#    #+#             */
/*   Updated: 2026/12/25 22:19:21 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

	if (ac < 2)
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
