/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 21:08:57 by muballou          #+#    #+#             */
/*   Updated: 2026/12/14 22:54:22 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int chunck_count(t_node *a)
{
    int n;
    int size;

    if(!a)
        return -1;
    n = 1;
    size = a->size;
    while(size > n * n)
        n++;
    return n;
}
int chunck_size(t_node *a)
{
    if(!a)
        return -1;
    int size;
    int chunks;

    size = a->size;
    chunks = chunck_count(a);
    return((size + chunks - 1)/ chunks);
}
void	calculate_ranks(t_node *stack, int *ranks)
{
	int	i;
	int	j;
	int	count;

	i = 0;
	while (i < stack->size)
	{
		j = 0;
		count = 0;
		while (j < stack->size)
		{
			if (stack->arr[j] < stack->arr[i])
				count++;
			j++;
		}
		ranks[i] = count;
        i++;
	}
}
void push_chunk(t_node *a, t_node *b, int min, int max)
{
	int size;

	size = a->size;
	while(size > 0)
	{ 
		if(a->arr[0] >= min && a->arr[0] <= max)
			pb(a, b);
		else
			ra(a);
		size--;
	}
}
void push_back(t_node *a, t_node *b)
{
    int size;
    int i;

    i = 0;
    size = b->size;
    while(size > 0)
    {
        if(b->arr[0] == size - 1)
        {
            pa(a, b);
            size--;
        }
        else
            rb(b);
    }
}

void chunk_sort(t_node *a, t_node *b)
{
	int i;
	int chunk_c;
	int chunk_s;
	int min;
	int max;
	int *ranks;
	int size;

	size = a->size;
	ranks = malloc(a->size * sizeof(int));
	if(!ranks)
		return ;
	i = 0;
	chunk_c = chunck_count(a);
	chunk_s = chunck_size(a);
	calculate_ranks(a, ranks);
    while(i < size)
    {
        a->arr[i] = ranks[i];
        i++;
    }
    free(ranks);
    i = 0;
	while(i < chunk_c)
	{
		min = i * chunk_s;
		max = min + chunk_s - 1;
        if(max >= size)
            max = size - 1;
		push_chunk(a, b, min, max);
		i++;
	}
    push_back(a, b);
}
