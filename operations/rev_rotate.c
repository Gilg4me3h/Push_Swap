/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:22:58 by muballou          #+#    #+#             */
/*   Updated: 2026/12/11 23:05:16 by muballou         ###   ########.fr       */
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

void rra(t_node *a)
{
    if(!a || a->size < 0)
        return ;
    rev_rotate(a);
    pstr("rra\n");
}

void rrb(t_node *b)
{
    if(!b || b->size == 0)
        return ;
    rev_rotate(b);
    pstr("rrb\n");
}

void rrr(t_node *a, t_node *b)
{
    if(!a || !b 
        || a->size == 0 || b->size == 0)
        return ;
    rev_rotate(a);
    rev_rotate(b);
    pstr("rrr\n");
}
