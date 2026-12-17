/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:18:30 by muballou          #+#    #+#             */
/*   Updated: 2026/12/17 13:13:08 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void free_stack(t_node *a, t_node *b)
{
    free(a->arr);
    free(b->arr);
    a->arr = NULL;
    b->arr = NULL;
}
int initialise(t_node *a, t_node *b, int ac, char **av, t_conf *conf)
{
    a->arr = NULL;
    b->arr = NULL;
    a->size = 0;
    b->size = 0;
    
    int len;
    len = count_nb(ac, av, conf);
    if(len <= 0)
        return 1;
    a->arr = malloc((len) * sizeof(int));
    if(!a->arr)
    return 1;
    b->arr = malloc((len) * sizeof(int));
    if(!b->arr)
    {
        free(a->arr);
        a->arr = NULL;
        return 1;
    }
    a->size = len;
    b->size = 0;
    return 0;
}
int get_stack(int ac, char **av, t_node *a, t_node *b, t_conf *conf)
{
    if(ac < 2 || !av || !a || !b)
        return 1;

    if(initialise(a, b, ac, av, conf) == 1)
        return 1;
    if(parse_args(ac, av, a->arr, conf) == 1)
    {
        free_stack(a, b);
        return 1;
    }
    return 0;
}
void algo(t_node *a, t_node *b, t_conf *conf, t_bench *bench)
{

    if (conf->strategy.simple)
        selection_sort(a, b, bench, conf);
    else if (conf->strategy.medium)
        chunk_sort(a, b, bench, conf);
    else if(conf->strategy.complex)
        radix(a, b, bench, conf);
    else
        adaptive(a, b, bench, conf);
}
#include <stdio.h>
#include <stdlib.h>

int main(int ac, char **av)
{
    t_conf  conf;
    t_bench bench;
    t_node  a;
    t_node  b;
    int     i;

    if (ac < 2)
        return (0);
    init_conf(&conf);
    flag_opt(ac, av, &conf);
    init_bench(&bench);
    if (get_stack(ac, av, &a, &b, &conf))
        return (printf("Error\n"), 1);
    i = 0;
    while (i < a.size)
        printf("%d ", a.arr[i++]);
    if (conf.strategy.simple)
        printf("Selection Sort\n");
    else if (conf.strategy.medium)
        printf("Chunk Sort\n");
    else if (conf.strategy.complex)
        printf("Radix Sort\n");
    else
        printf("Adaptive Sort\n");
    print_disorder(&a);
    algo(&a, &b, &conf, &bench);
    if(conf.bench)
        ft_bench(&a, &conf, &bench);
    free_stack(&a, &b);
}
