/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 21:08:57 by muballou          #+#    #+#             */
/*   Updated: 2026/12/17 12:38:03 by muballou         ###   ########.fr       */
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
void push_chunk(t_node *a, t_node *b, int min, int max, t_bench *bench, t_conf *conf)
{
	int size;

	size = a->size;
	while(size > 0)
	{ 
		if(a->arr[0] >= min && a->arr[0] <= max)
			pb(a, b, bench, conf);
		else
			ra(a, bench, conf);
		size--;
	}
}
void push_back(t_node *a, t_node *b, t_bench *bench, t_conf *conf)
{
    int size;

    size = b->size;
    while(size > 0)
    {
        if(b->arr[0] == size - 1)
        {
            pa(a, b, bench, conf);
            size--;
        }
        else
            rb(b, bench, conf);
    }
}
