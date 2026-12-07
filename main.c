/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:18:30 by muballou          #+#    #+#             */
/*   Updated: 2026/12/07 18:13:54 by muballou         ###   ########.fr       */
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
int get_stack(int ac, char **av, t_node *a, t_node *b)
{
    if(ac < 2 || !av || !a || !b)
        return 1;
    a->arr = NULL;
    b->arr = NULL;
    a->size = 0;
    b->size = 0;
    a->arr = malloc((ac - 1) * sizeof(int));
    if(!a->arr)
    return 1;
    b->arr = malloc((ac - 1) * sizeof(int));
    if(!b->arr)
    {
        free(a->arr);
        a->arr = NULL;
        return 1;
    }
    if(parse_args(ac, av, a->arr) == 1)
    {
        free_stack(a, b);
        return 1;
    }
    a->size = ac - 1;
    b->size = 0;
    return 0;
}

#include "push_swap.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(int ac, char **av)
{
    t_node a;
    t_node b;
    int i;

    a.arr = NULL;
    a.size = 0;
    a.next = NULL;
    b.arr = NULL;
    b.size = 0;
    b.next = NULL;

    if (ac < 2)
        return (0);
    if (get_stack(ac, av, &a, &b) != 0)
    {
        write(2, "Error\n", 6);
        return (1);
    }

    printf("Stack A (size %d): ", a.size);
    i = 0;
    while (i < a.size)
    {
        printf("%d ", a.arr[i]);
        i++;
    }
    printf("\nStack B (size %d): ", b.size);
    i = 0;
    while (i < b.size)
    {
        printf("%d ", b.arr[i]);
        i++;
    }
    printf("\n");

    free(a.arr);
    free(b.arr);
    return (0);
}
