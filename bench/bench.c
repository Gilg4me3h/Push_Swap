/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 23:55:16 by muballou          #+#    #+#             */
/*   Updated: 2026/12/17 21:08:14 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void print_strategy(t_conf *conf, t_bench *bench)
{
    double dis;

    dis = bench->dis;
    bench_pstr("[bench] strategy: ");
    if(conf->strategy.simple)
        bench_pstr("Simple / O(n2)\n");
    else if(conf->strategy.medium)
        bench_pstr("Medium / O(n√n)\n");
    else if(conf->strategy.complex)
        bench_pstr("Complex / O(n log n)\n");
    else
    {
        bench_pstr("Adaptive / ");
        if(dis < 0.2)
            bench_pstr("O(n2)\n");
        else if(dis >= 0.2 && dis < 0.5)
            bench_pstr("O(n√n)\n");
        else if(dis > 0.5)
            bench_pstr("O(n log n)\n");
    }
}
void init_bench(t_bench *bench)
{
    *bench = (t_bench){0};
}
void total_ops(t_bench *bench)
{
    int total;

    total = bench->total;
    bench_pstr("[bench] total_ops:  ");
    bench_pnum(total);
    bench_pchar('\n');
}
void print_op(t_bench *bench)
{
    bench_pstr("[bench] sa: ");
    bench_pnum(bench->sa);
    bench_pstr(" sb: ");
    bench_pnum(bench->sb);
    bench_pstr(" ss: ");
    bench_pnum(bench->ss);
    bench_pstr(" pa: ");
    bench_pnum(bench->pa);
    bench_pstr(" pb: ");
    bench_pnum(bench->pa);

    bench_pstr("\n[bench] ra: ");
    bench_pnum(bench->ra);
    bench_pstr(" rb: ");
    bench_pnum(bench->rb);
    bench_pstr(" rr: ");
    bench_pnum(bench->rr);
    bench_pstr(" rra: ");
    bench_pnum(bench->rra);
    bench_pstr(" rrb: ");
    bench_pnum(bench->rrb);
    bench_pstr(" rrr: ");
    bench_pnum(bench->rrr);
    bench_pchar('\n');
}
void ft_bench(t_node *a, t_conf *conf, t_bench *bench)
{
    print_disorder(a);
    print_strategy(conf, bench);
    total_ops(bench);
    print_op(bench);
}