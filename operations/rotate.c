/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 12:56:53 by muballou          #+#    #+#             */
/*   Updated: 2026/12/17 19:11:07 by muballou         ###   ########.fr       */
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

void ra(t_node *a, t_bench *bench)
{
    if(!a || a->size == 0)
        return ;
    rotate(a);
    pstr("ra\n");
    bench->ra += 1;
    bench->total += 1;
}
void rb(t_node *b, t_bench *bench)
{
    if(!b || b->size == 0)
        return ;
    rotate(b);
    pstr("rb\n");
    bench->rb += 1;
    bench->total += 1;
}
void rr(t_node *a, t_node *b, t_bench *bench)
{
    if(!a || !b ||
        a->size == 0 || b->size == 0)
        return ;
    rotate(a);
    rotate(b);
    pstr("rr\n");
    bench->rr += 1;
    bench->total += 1;
}
