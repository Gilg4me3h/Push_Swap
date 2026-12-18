/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 10:23:54 by muballou          #+#    #+#             */
/*   Updated: 2026/12/18 17:51:29 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int max_index(t_node *b)
{
    int i;
    int max;

    if(!b->arr || b->size <= 0)
        return -1;
    if(b->size < 2)
        return 0;
    i = 1;
    max = 0;
    while(i < b->size)
    {
        if(b->arr[i] > b->arr[max])
            max = i;
        i++;
    }
    return max;
}
void bring_max_to_top(t_node *b, int max_index, t_bench *bench)
{
    int i;

    if(!b || max_index < 0 || max_index >= b->size)
        return ;
    if(max_index <= b->size / 2)
        i = max_index;
    else
        i = b->size - max_index;
    while(i > 0)
    {
        if(max_index <= b->size / 2)
            rb(b, bench);
        else
            rrb(b, bench);
        i--;
    }
}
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
