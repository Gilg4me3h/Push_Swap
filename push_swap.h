/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:45:39 by muballou          #+#    #+#             */
/*   Updated: 2026/12/07 21:28:48 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP
# define PUSH_SWAP

# include <unistd.h>
# include <stdlib.h>

typedef struct node
{
    int size;
    int *arr;
    struct node *next;
}               t_node;

// ----utils (to print)
void pchar(char c);
void pstr(char *s);
int	pnum(int n);
long	ft_atoi(const char *str);

//----------------------------

// ----swap
void swap(t_node *s);
void sa(t_node *a);
void sb(t_node *b);
void ss(t_node *a, t_node *b);

// -----push
void pb(t_node *a, t_node *b);
void pa(t_node *a, t_node *b);

// -----rotate
void rotate(t_node *n);
void ra(t_node *a);
void rb(t_node *b);
void rr(t_node *a, t_node *b);

// -----reverse rotate
void rev_rotate(t_node *n);
void rra(t_node *a);
void rrb(t_node *b);
void rrr(t_node *a, t_node *b);

//--------------------------

//------parsing
int check(char *s);
int is_valid_nb(char *s);
int     is_dup(int *arr, int size);
int parse_args(int ac, char **av, int *arr);
void free_stack(t_node *a, t_node *b);

//----------------------------

//simple
int min_index(t_node *a);
void bring_to_top(t_node *a, int min_index);
void selection_sort(t_node *a, t_node *b);







#endif