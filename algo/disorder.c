/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:19:40 by muballou          #+#    #+#             */
/*   Updated: 2026/12/11 23:32:38 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

double disorder(t_node *a)
{
    int i;
    int j;
    int pair;
    int mistake;

    if(!a || a->size < 2)
        return 0;
    pair = 0;
    mistake = 0;
    i = 0;
    while(i < a->size)
    {
        j = i + 1;
        while( j < a->size)
        {
            if(a->arr[i] > a->arr[j])
                mistake += 1;
            pair += 1;
            j++;
        }
        i++;
    }
    return ((double)mistake / pair);
}

