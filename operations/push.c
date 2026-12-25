/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kira <kira@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:20:35 by muballou          #+#    #+#             */
/*   Updated: 2026/12/25 18:15:37 by kira             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

//push first b to stack a
void transfer(t_node *from, t_node *to)
{
    int i;

    if (!from || !to || from->size == 0)
        return ;
    i = to->size;
    while (i > 0)
    {
        to->arr[i] = to->arr[i - 1];
        i--;
    }
    to->arr[0] = from->arr[0];
    i = 0;
    while (i < from->size - 1)
    {
        from->arr[i] = from->arr[i + 1];
        i++;
    }
    to->size++;
    from->size--;
}
void pa(t_node *a, t_node *b, t_bench *bench)
{
    if (b->size == 0)
        return ;
    transfer(b, a);
    bench->pa++;
    bench->total++;
    pstr("pa\n");
}

void	pb(t_node *a, t_node *b, t_bench *bench)
{
	if (a->size == 0)
		return ;
	transfer(a, b);
	bench->pb++;
	bench->total++;
	pstr("pb\n");
}
