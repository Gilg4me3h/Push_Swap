/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:18:30 by muballou          #+#    #+#             */
/*   Updated: 2026/12/11 22:49:28 by muballou         ###   ########.fr       */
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
#include "push_swap.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(int ac, char **av)
{
    t_conf  conf;
    t_node  a;
    t_node  b;
    int     len;
    int     i;

    init_conf(&conf);
    if (ac < 2)
        return (0);
    flag_opt(ac, av, &conf);
    len = count_nb(ac, av, &conf);
    if (len <= 0)
        return (write(2, "Error\n", 6), 1);
    a.arr = NULL;
    b.arr = NULL;
    a.size = 0;
    b.size = 0;
    a.next = NULL;
    b.next = NULL;
    a.arr = malloc(len * sizeof(int));
    b.arr = malloc(len * sizeof(int));
    if (!a.arr || !b.arr)
    {
        free(a.arr);
        free(b.arr);
        return (1);
    }
    if (parse_args(ac, av, a.arr, &conf))
    {
        free(a.arr);
        free(b.arr);
        return (write(2, "Error\n", 6), 1);
    }
    a.size = len;
    printf("Configuration:\n");
    printf("Simple: %d\n", conf.strategy.simple);
    printf("Medium: %d\n", conf.strategy.medium);
    printf("Complex: %d\n", conf.strategy.complex);
    printf("Adaptive: %d\n", conf.strategy.adaptive);
    printf("Bench: %d\n", conf.bench);
    printf("First number: %d\n", conf.f_nb);
    printf("\nInitial A: ");
    i = 0;
    while (i < a.size)
        printf("%d ", a.arr[i++]);
    printf("\nInitial B: empty\n");
    printf("\nOperations:\n");
    fflush(stdout);
    selection_sort(&a, &b);
    printf("\nFinal A: ");
    i = 0;
    while (i < a.size)
        printf("%d ", a.arr[i++]);
    printf("\nFinal B: ");
    i = 0;
    while (i < b.size)
        printf("%d ", b.arr[i++]);
    printf("\n");
    free(a.arr);
    free(b.arr);
    return (0);
}