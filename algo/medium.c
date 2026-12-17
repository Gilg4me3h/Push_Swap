/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 10:23:54 by muballou          #+#    #+#             */
/*   Updated: 2026/12/17 19:29:36 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void chunk_fill(t_chunk *chunk, t_node *a, t_node *b, t_bench *bench)
{
    int i;
    int size;

    i = 0;
    size = a->size;
	while(i < chunk->count)
	{
		chunk->min = i * chunk->size;
		chunk->max = chunk->min + chunk->size - 1;
        if(chunk->max >= size)
            chunk->max = size - 1;
		push_chunk(a, b, chunk, bench);
		i++;
	}
}
void chunk_sort(t_node *a, t_node *b, t_bench *bench)
{
	int i;
	int *ranks;
	t_chunk chunk;

	ranks = malloc(a->size * sizeof(int));
	if(!ranks)
		return ;
	i = 0;
	chunk.count = chunck_count(a);
	chunk.size = chunck_size(a);
	calculate_ranks(a, ranks);
    while(i < a->size)
    {
        a->arr[i] = ranks[i];
        i++;
    }
    free(ranks);
    chunk_fill(&chunk, a, b, bench);
    push_back(a, b, bench);
}
