/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:18:30 by muballou          #+#    #+#             */
/*   Updated: 2026/12/16 23:22:56 by muballou         ###   ########.fr       */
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
int get_stack(int ac, char **av, t_node *a, t_node *b, t_conf *conf)
{
    if(ac < 2 || !av || !a || !b)
        return 1;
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
    if(parse_args(ac, av, a->arr, conf) == 1)
    {
        free_stack(a, b);
        return 1;
    }
    a->size = len;
    b->size = 0;
    return 0;
}
void algo(t_node *a, t_node *b, t_conf *conf)
{
    if (conf->strategy.simple)
        selection_sort(a, b);
    else if (conf->strategy.medium)
        chunk_sort(a, b);
    else if(conf->strategy.complex)
        radix(a, b);
    else
        adaptive(a, b);
}
#include <stdio.h>
#include <stdlib.h>

int main(int ac, char **av)
{
    int     count;
    int     i;
    t_conf  conf;
    t_node  a;
    t_node  b;

    init_conf(&conf);
    flag_opt(ac, av, &conf);
    count = count_nb(ac, av, &conf);
    if (count <= 0)
        return (printf("Error\n"), 1);
    a.arr = malloc(sizeof(int) * count);
    b.arr = malloc(sizeof(int) * count);
    if (!a.arr || !b.arr)
        return (free(a.arr), free(b.arr), 1);
    a.size = count;
    b.size = 0;
    if (parse_args(ac, av, a.arr, &conf))
    {
        printf("Error\n");
        free(a.arr);
        free(b.arr);
        return (1);
    }
    algo(&a, &b, &conf);
    printf("A: ");
    i = 0;
    while (i < a.size)
        printf("%d ", a.arr[i++]);
    printf("\n");
    free(a.arr);
    free(b.arr);
    return (0);
}
