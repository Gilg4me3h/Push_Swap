/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 13:21:26 by muballou          #+#    #+#             */
/*   Updated: 2026/12/18 15:41:49 by muballou         ###   ########.fr       */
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
void print_disorder(t_bench *bench)
{
    int dis;
    int integer_part;
    int decimal_part;
    dis = bench->dis * 100000;
    integer_part = dis / 1000;
    decimal_part = dis % 100;
    
    bench_pstr("[bench] disorder: ");
    bench_pnum(integer_part);
    bench_pchar('.');
    bench_pnum(decimal_part);
    bench_pstr("%\n");
}
