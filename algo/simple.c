/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:40:16 by muballou          #+#    #+#             */
/*   Updated: 2026/12/17 12:57:27 by muballou         ###   ########.fr       */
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
void bring_to_top(t_node *a, int min_index, t_bench *bench, t_conf *conf)
{
    int i;

    if(!a || min_index < 0 || min_index >= a->size)
        return ;
    if(min_index <= a->size / 2)
        i = min_index;
    else
        i = a->size - min_index;
    while(i > 0)
    {
        if(min_index <= a->size / 2)
            ra(a, bench, conf);
        else
            rra(a, bench, conf);
        i--;
    }
}
void selection_sort(t_node *a, t_node *b, t_bench *bench, t_conf *conf)
{
    int min_i;
    int s_a;
    int s_b;
        
    if(!a || !b)
        return ;
    s_a = a->size;
    while(s_a > 0)
    {
        min_i = min_index(a);
        if(min_i < 0)
            return ;
        bring_to_top(a, min_i, bench, conf);
        pb(a, b, bench, conf);
        s_a--;
    }
    s_b = b->size;
    while(s_b > 0)
    {
        pa(a, b, bench, conf);
        s_b--;
    }
}
