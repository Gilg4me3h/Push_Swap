/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:22:58 by muballou          #+#    #+#             */
/*   Updated: 2026/12/17 12:58:16 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void rev_rotate(t_node *n)
{
    if(!n || n->size == 0)
        return ;
    int tmp;
    int s;
    int i;
    
    i = n->size - 1;
    s = n->size - 1;
    tmp = n->arr[s];
    while(i > 0)
    {
        n->arr[i] = n->arr[i - 1];
        i--;
    }
    n->arr[0] = tmp;
}

void rra(t_node *a, t_bench *bench, t_conf *conf)
{
    if(!a || a->size < 0)
        return ;
    rev_rotate(a);
    if(!conf->bench)
        pstr("rra\n");
    bench->rra += 1;
    bench->total += 1;
}

void rrb(t_node *b, t_bench *bench, t_conf *conf)
{
    if(!b || b->size == 0)
        return ;
    rev_rotate(b);
    if(!conf->bench)
        pstr("rrb\n");
    bench->rrb += 1;
    bench->total += 1;
}

void rrr(t_node *a, t_node *b, t_bench *bench, t_conf *conf)
{
    if(!a || !b 
        || a->size == 0 || b->size == 0)
        return ;
    rev_rotate(a);
    rev_rotate(b);
    if(!conf->bench)
        pstr("rrr\n");
    bench->rrr += 1;
    bench->total += 1;
}
