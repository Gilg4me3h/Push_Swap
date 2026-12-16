/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 22:01:39 by muballou          #+#    #+#             */
/*   Updated: 2026/12/16 22:33:10 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int count_bit(int n)
{
    int c;
    
    c = 0;
    while(n >> c != 0)
        c++;
    return c;
}
void pass(t_node *a, t_node *b, int bit)
{
    int size;
    int i;

    i = 0;
    size = a->size;
    while(i < size)
    {
        if((a->arr[0] >> bit) & 1)
            ra(a);
        else
            pb(a, b);
        i++;
    }
    while(b->size)
        pa(a, b);
}
int biggest_bit_ever_existed(t_node *a)
{
    int i;
    int c;

    i = 0;
    c = count_bit(a->arr[0]);
    while(i < a->size)
    {
        if(c < count_bit(a->arr[i]))
            c = count_bit(a->arr[i]);
        i++;
    }
    return c;
}
void radix(t_node *a, t_node *b)
{
    int bit;
    int max_bit;
    
    bit = 0;
    max_bit = biggest_bit_ever_existed(a);
    while(bit < max_bit)
    {
        pass(a, b, bit);
        bit++;
    }
}