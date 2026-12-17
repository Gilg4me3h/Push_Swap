/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 23:55:16 by muballou          #+#    #+#             */
/*   Updated: 2026/12/17 13:09:13 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"


void bench_pchar(char c)
{
    write(2, &c, 1);
}
void bench_pstr(char *s)
{
    int i;

    i = 0;
    while(s[i])
        bench_pchar(s[i++]);
}

void	bench_pnum(int n)
{
	if (n == -2147483648)
    {
        write(2, "-2147483648", 11);
		return ;
    }
	if (n < 0)
	{
        bench_pchar('-');
		n *= -1;
	}
	if (n > 9)
		bench_pnum(n / 10);
	bench_pchar((n % 10) + '0');
	return ;
}
void print_disorder(t_node *a)
{
    int dis;
    int integer_part;
    int decimal_part;
    dis = disorder(a) * 100000;
    integer_part = dis / 1000;
    decimal_part = dis % 1000;
    
    bench_pstr("[bench] disorder: ");
    bench_pnum(integer_part);
    bench_pchar('.');
    bench_pnum(decimal_part);
    bench_pstr("%\n");
}
void print_strategy(t_node *a, t_conf *conf)
{
    double dis;

    dis = disorder(a);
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
        else if(dis >= 0.2 && dis <= 0.5)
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
    print_strategy(a, conf);
    total_ops(bench);
    print_op(bench);
}