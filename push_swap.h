/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kira <kira@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:45:39 by muballou          #+#    #+#             */
/*   Updated: 2026/12/25 19:01:41 by kira             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>

typedef struct s_args
{
	int			ac;
	char		**av;
}				t_args;

typedef struct s_node
{
	int			size;
	int			*arr;
}				t_node;

typedef struct s_strategy
{
	int			simple;
	int			medium;
	int			complex;
	int			adaptive;
}				t_strategy;

typedef struct s_conf
{
	t_strategy	strategy;
	int			bench;
	int			f_nb;
}				t_conf;

typedef struct s_chunk
{
	int			count;
	int			size;
	int			min;
	int			max;
}				t_chunk;

typedef struct s_bench
{
	double		dis;
	int			total;
	int			ra;
	int			rb;
	int			rr;
	int			pa;
	int			pb;
	int			rra;
	int			rrb;
	int			rrr;
	int			sa;
	int			sb;
	int			ss;
}				t_bench;

// ----utils (to print)
void			pchar(char c);
void			pstr(char *s);
void			pnum(int n);
long			ft_atoi(const char *str);
size_t			ft_strlen(const char *s);
char			*ft_strdup(const char *s1);
int				count_nb(int ac, char **av, t_conf *conf);
int				ft_strcmp(const char *s1, const char *s2);

// -----split
char			*ft_substr(char const *s, unsigned int start, size_t len);
size_t			count_words(const char *s, char c);
char			**ft_free(char **s, size_t c);
char			**ft_fill(char const *s, char **str, char c);
char			**ft_split(char const *s, char c);
void			free_splited(char **s);

//----------------------------

// ----swap
void			swap(t_node *s);
void			sa(t_node *a, t_bench *bench);
void			sb(t_node *b, t_bench *bench);
void			ss(t_node *a, t_node *b, t_bench *bench);

// -----push
void			transfer(t_node *from, t_node *to);
void			pb(t_node *a, t_node *b, t_bench *bench);
void			pa(t_node *a, t_node *b, t_bench *bench);

// -----rotate
void			rotate(t_node *n);
void			ra(t_node *a, t_bench *bench);
void			rb(t_node *b, t_bench *bench);
void			rr(t_node *a, t_node *b, t_bench *bench);

// -----reverse rotate
void			rev_rotate(t_node *n);
void			rra(t_node *a, t_bench *bench);
void			rrb(t_node *b, t_bench *bench);
void			rrr(t_node *a, t_node *b, t_bench *bench);

//--------------------------

//-------stack
void			free_stack(t_node *a, t_node *b);
int				initialise(t_node *a, t_node *b, int len);
int				get_stack(t_args args, t_node *a, t_node *b, t_conf *conf);
//------parsing
int				arg_check(char **av, int i);
int				is_valid_nb(char *s);
int				is_dup(int *arr, int size);
int				parse_args(int ac, char **av, int *arr, t_conf *conf);
int				is_white_space_only(char *s);
int				fill_array(char **numbers, int *arr, int *k);

//-----flag parsing
void			init_conf(t_conf *conf);
void			reset(t_conf *conf);
int				check_flag(char **av, t_conf *conf, int i);
void			flag_opt(int ac, char **av, t_conf *conf);

//----------------------------

//simple
int				min_index(t_node *a);
void			selection_sort(t_node *a, t_node *b, t_bench *bench);

//medium
int				max_index(t_node *b);
void			bring_max_to_top(t_node *b, int max_index, t_bench *bench);
int				chunck_count(t_node *a);
int				chunck_size(t_node *a);
void			calculate_ranks(t_node *stack, int *ranks);
void			push_chunk(t_node *a, t_node *b, t_chunk *chunk,
					t_bench *bench);
void			push_back(t_node *a, t_node *b, t_bench *bench);
void			chunk_fill(t_chunk *chunk, t_node *a, t_node *b,
					t_bench *bench);
void			chunk_sort(t_node *a, t_node *b, t_bench *s_bench);

//complex
int				count_bit(int n);
void			pass(t_node *a, t_node *b, int bit, t_bench *bench);
int				biggest_bit_ever_existed(t_node *a);
void			radix(t_node *a, t_node *b, t_bench *bench);

//adaptive
void			adaptive(t_node *a, t_node *b, t_bench *bench);

//disorder
double			disorder(t_node *a);

//bench
void			bench_pchar(char c);
void			bench_pstr(char *s);
void			bench_pnum(int n);
void			print_disorder(t_bench *bench);
void			print_strategy(t_conf *conf, t_bench *bench);
void			init_bench(t_bench *bench);
void			total_ops(t_bench *bench);
void			print_op(t_bench *bench);
void			ft_bench(t_conf *conf, t_bench *bench);

//--------------------------

//Checker -- Bonus
void			run_command(int n, t_node *a, t_node *b);
int				check_command(char *gnl);
int				read_commands(t_node *a, t_node *b);

#endif
