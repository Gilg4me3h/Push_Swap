/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptative.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 23:16:57 by muballou          #+#    #+#             */
/*   Updated: 2026/12/16 23:22:26 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void adaptive(t_node *a, t_node *b)
{
    double dis;

    dis = disorder(a);
    if(dis < 0.2)
        selection_sort(a, b);
    else if(dis >= 0.2 && dis <= 0.5)
        chunk_sort(a, b);
    else
        radix(a, b);
}
