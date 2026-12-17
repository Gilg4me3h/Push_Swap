/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:20:35 by muballou          #+#    #+#             */
/*   Updated: 2026/12/17 12:33:30 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

//push first b to stack a
void pa(t_node *a, t_node *b, t_bench *bench, t_conf *conf)
{
    if(!a || !b || b->arr == NULL 
        || b->size == 0)
        return ;
    int i;
    i = a->size;
    while(i > 0)
    {
        a->arr[i] = a->arr[i - 1];
        i--;
    }
    a->arr[0] = b->arr[0];
    i = 0;
    while(i < b->size - 1)
    {
        b->arr[i] = b->arr[i + 1];
        i++;
    }
    a->size += 1;
    b->size -= 1;
    bench->pa += 1;
    bench->total += 1;
    if(!conf->bench)
        pstr("pa\n");
}
void pb(t_node *a, t_node *b, t_bench *bench, t_conf *conf)
{
    if(!b || !a || b->arr == NULL
        || a->size == 0 || a->arr == NULL)
        return ;
    int i;
    i = b->size;
    while(i > 0)
    {
        b->arr[i] = b->arr[i - 1];
        i--;
    }
    b->arr[0] = a->arr[0];
    i = 0;
    while(i < a->size - 1)
    {
        a->arr[i] = a->arr[i + 1];
        i++;
    }
    b->size += 1;
    a->size -= 1;
    bench->pb += 1;
    bench->total += 1;
    if(!conf->bench)
        pstr("pb\n");
}
