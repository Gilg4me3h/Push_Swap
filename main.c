/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:18:30 by muballou          #+#    #+#             */
/*   Updated: 2026/12/06 16:48:25 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int main(void)
{
    int arr_a[5] = {1, 2, 3, 4, 5};
    int arr_b[5] = {6, 7, 8, 9, 10};
    t_node a;
    t_node b;
    int i;

    a.arr = arr_a;
    a.size = 5;
    a.next = NULL;

    b.arr = arr_b;
    b.size = 5;
    b.next = NULL;

    pstr("Before rrr:\nA: ");
    i = 0;
    while (i < a.size)
    {
        pnum(a.arr[i]);
        pchar(' ');
        i++;
    }

    pstr("\nB: ");
    i = 0;
    while (i < b.size)
    {
        pnum(b.arr[i]);
        pchar(' ');
        i++;
    }

    rrr(&a, &b);

    pstr("\n\nAfter rrr:\nA: ");
    i = 0;
    while (i < a.size)
    {
        pnum(a.arr[i]);
        pchar(' ');
        i++;
    }

    pstr("\nB: ");
    i = 0;
    while (i < b.size)
    {
        pnum(b.arr[i]);
        pchar(' ');
        i++;
    }
    pchar('\n');
    return (0);
}