/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:40:16 by muballou          #+#    #+#             */
/*   Updated: 2026/12/19 22:50:36 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int min_index(t_node *a)
{
    int i;
    int min;

    if(!a || !a->arr || a->size <= 0)
        return -1;
    if(a->size < 2)
        return 0;
    i = 1;
    min = 0;
    while(i < a->size)
    {
        if(a->arr[i] < a->arr[min])
            min = i;
        i++;
    }
    i--;
    return min;
}

void selection_sort(t_node *a, t_node *b, t_bench *bench)
{
    int min_i;

        
    if(!a || !b)
        return ;
    while(a->size > 0)
    {
        min_i = min_index(a);
        while (min_i > 0)
        {
            ra(a, bench);
            min_i--;
        }
        pb(a, b, bench);
    }
    while(b->size > 0)
        pa(a, b, bench);
}
