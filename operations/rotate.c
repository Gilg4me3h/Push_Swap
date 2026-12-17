/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 12:56:53 by muballou          #+#    #+#             */
/*   Updated: 2026/12/17 12:34:51 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void rotate(t_node *n)
{
    if(!n || n->size == 0)
        return ;
    int tmp;
    int s;
    int i;
    
    i = 0;
    s = n->size - 1;
    tmp = n->arr[0];
    while(i <= s)
    {
        n->arr[i] = n->arr[i + 1];
        i++;
    }
    n->arr[s] = tmp;
}

void ra(t_node *a, t_bench *bench, t_conf *conf)
{
    if(!a || a->size == 0)
        return ;
    rotate(a);
    if(!conf->bench)
        pstr("ra\n");
    bench->ra += 1;
    bench->total += 1;
}
void rb(t_node *b, t_bench *bench, t_conf *conf)
{
    if(!b || b->size == 0)
        return ;
    rotate(b);
    if(!conf->bench)
        pstr("rb\n");
    bench->rb += 1;
    bench->total += 1;
}
void rr(t_node *a, t_node *b, t_bench *bench, t_conf *conf)
{
    if(!a || !b ||
        a->size == 0 || b->size == 0)
        return ;
    rotate(a);
    rotate(b);
    if(!conf->bench)
        pstr("rr\n");
    bench->rr += 1;
    bench->total += 1;
}
