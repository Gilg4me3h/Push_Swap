/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:18:30 by muballou          #+#    #+#             */
/*   Updated: 2026/12/17 02:54:42 by muballou         ###   ########.fr       */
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
void algo(t_node *a, t_node *b, t_conf *conf)
{
    if(conf->bench)
        bench(a, conf);
    if (conf->strategy.simple)
        selection_sort(a, b);
    else if (conf->strategy.medium)
        chunk_sort(a, b);
    else if(conf->strategy.complex)
        radix(a, b, bench);
    else
        adaptive(a, b);
}
#include <stdio.h>
#include <stdlib.h>

int main(int ac, char **av)
{
    t_conf  conf;
    t_node  a;
    t_node  b;
    int     i;
    int     size;
    int     sorted;

    if (ac < 2)
        return (0);

    init_conf(&conf);
    flag_opt(ac, av, &conf);

    if (get_stack(ac, av, &a, &b, &conf))
        return (printf("Error\n"), 1);

    size = a.size;

    printf("\n========== INITIAL ==========\n");
    printf("Size: %d\n", size);
    printf("Stack A: ");
    i = 0;
    while (i < a.size)
        printf("%d ", a.arr[i++]);
    printf("\nStack B: empty\n");

    printf("\n========== STRATEGY ==========\n");
    if (conf.strategy.simple)
        printf("Selection Sort\n");
    else if (conf.strategy.medium)
        printf("Chunk Sort\n");
    else if (conf.strategy.complex)
        printf("Radix Sort\n");
    else
        printf("Adaptive Sort\n");

    printf("\n========== OPERATIONS ==========\n");
    fflush(stdout);

    algo(&a, &b, &conf);

    printf("\n========== FINAL ==========\n");
    printf("Stack A: ");
    i = 0;
    while (i < a.size)
        printf("%d ", a.arr[i++]);

    printf("\nStack B: ");
    i = 0;
    while (i < b.size)
        printf("%d ", b.arr[i++]);
    if (b.size == 0)
        printf("empty");

    sorted = (a.size == size && b.size == 0);
    i = 0;
    while (i + 1 < a.size)
    {
        if (a.arr[i] > a.arr[i + 1])
            sorted = 0;
        i++;
    }

    printf("\n\n========== RESULT ==========\n");
    if (sorted)
        printf("SORTED: OK\n");
    else
        printf("SORTED: KO\n");

    free_stack(&a, &b);
    return (!sorted);
}