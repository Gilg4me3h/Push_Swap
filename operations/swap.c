/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:41:37 by muballou          #+#    #+#             */
/*   Updated: 2026/12/17 18:59:10 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void swap(t_node *s)
{
    if(!s)
        return ;
    int tmp;
    tmp = s->arr[0];
    s->arr[0] = s->arr[1];
    s->arr[1] = tmp;
}
void sa(t_node *a, t_bench *bench)
{
    if(!a->arr || a->size < 2)
        return ;
    swap(a);
    pstr("sa\n");
    bench->sa += 1;
    bench->total += 1;
}

void sb(t_node *b, t_bench *bench)
{
    if(!b->arr || b->size < 2)
        return ;
    swap(b);
    pstr("sb\n");
    bench->sb += 1;
    bench->total += 1;
}

void ss(t_node *a, t_node *b, t_bench *bench)
{
    if((!a->arr || a->size < 2) ||
        !b->arr || b->size < 2)
        return ;
    swap(a);
    swap(b);
    pstr("ss\n");
    bench->ss += 1;
    bench->total += 1;
}


