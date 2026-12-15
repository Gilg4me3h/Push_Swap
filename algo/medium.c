/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 10:23:54 by muballou          #+#    #+#             */
/*   Updated: 2026/12/15 11:19:46 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void chunk_fill(int chunk_c, int chunk_s, t_node *a, t_node *b)
{
	int max;
	int min;
    int i;
    int size;

    i = 0;
    size = a->size;
	while(i < chunk_c)
	{
		min = i * chunk_s;
		max = min + chunk_s - 1;
        if(max >= size)
            max = size - 1;
		push_chunk(a, b, min, max);
		i++;
	}
}
void chunk_sort(t_node *a, t_node *b)
{
	int i;
	int chunk_c;
	int chunk_s;
	int *ranks;

	ranks = malloc(a->size * sizeof(int));
	if(!ranks)
		return ;
	i = 0;
	chunk_c = chunck_count(a);
	chunk_s = chunck_size(a);
	calculate_ranks(a, ranks);
    while(i < a->size)
    {
        a->arr[i] = ranks[i];
        i++;
    }
    free(ranks);
    chunk_fill(chunk_c, chunk_s, a, b);
    push_back(a, b);
}
