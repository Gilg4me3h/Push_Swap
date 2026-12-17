/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptative.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 23:16:57 by muballou          #+#    #+#             */
/*   Updated: 2026/12/17 19:57:42 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void adaptive(t_node *a, t_node *b, t_bench *bench)
{
    if(bench->dis < 0.2)
        selection_sort(a, b, bench);
    else if(bench->dis >= 0.2 && bench->dis <= 0.5)
        chunk_sort(a, b, bench);
    else
        radix(a, b, bench);
}
