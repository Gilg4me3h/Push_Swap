/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:41:37 by muballou          #+#    #+#             */
/*   Updated: 2026/12/05 17:26:14 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void swap(t_node *s)
{
    if(!s)
        return ;
    int tmp;
    tmp = s->arr[0];
    s->arr[0] = s->arr[1];
    s->arr[1] = tmp;
}
void sa(t_node *a)
{
    if(!a->arr || a->size < 2)
        return ;
    swap(a);
    pstr("sa\n");
}

void sb(t_node *b)
{
    if(!b->arr || b->size < 2)
        return ;
    swap(b);
    pstr("sb\n");
}

void ss(t_node *a, t_node *b)
{
    if((!a->arr || a->size < 2) ||
        !b->arr || b->size < 2)
        return ;
    swap(a);
    swap(b);
    pstr("ss\n");
}


