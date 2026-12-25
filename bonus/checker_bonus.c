/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 22:15:08 by muballou          #+#    #+#             */
/*   Updated: 2026/12/25 22:25:47 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../get_next_line/get_next_line.h"

void	run_command(int n, t_node *a, t_node *b)
{
	if (n == 0 || n == 2)
		rotate(a);
	if (n == 1 || n == 2)
		rotate(b);
	if (n == 3)
		transfer(b, a);
	if (n == 4)
		transfer(a, b);
	if (n == 5 || n == 7)
		rev_rotate(a);
	if (n == 6 || n == 7)
		rev_rotate(b);
	if (n == 8 || n == 10)
		swap(a);
	if (n == 9 || n == 10)
		swap(b);
}

int	check_command(char *gnl)
{
	int					i;
	static const char	*str[] = {
		"ra\n", "rb\n", "rr\n", "pa\n", "pb\n", "rra\n",
		"rrb\n", "rrr\n", "sa\n", "sb\n", "ss\n"
	};

	i = 0;
	while (i < 11)
	{
		if (ft_strcmp(str[i], gnl) == 0)
			return (i);
		i++;
	}
	return (-1);
}

int	read_commands(t_node *a, t_node *b)
{
	int		n;
	char	*gnl;

	gnl = get_next_line(STDIN_FILENO);
	while (gnl)
	{
		n = check_command(gnl);
		free(gnl);
		if (n == -1)
			return (1);
		run_command(n, a, b);
		gnl = get_next_line(STDIN_FILENO);
	}
	return (0);
}

int	main(int ac, char **av)
{
	t_conf	conf;
	t_node	a;
	t_node	b;
	t_args	args;

	if (ac < 2)
		return (0);
	args.ac = ac;
	args.av = av;
	init_conf(&conf);
	if (get_stack(args, &a, &b, &conf))
		return (write(2, "Error\n", 6), 1);
	if (read_commands(&a, &b))
		return (free_stack(&a, &b), write(2, "Error\n", 6), 1);
	if (b.size == 0 && disorder(&a) == 0.0)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	free_stack(&a, &b);
	return (0);
}
