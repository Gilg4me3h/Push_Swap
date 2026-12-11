/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 18:41:01 by muballou          #+#    #+#             */
/*   Updated: 2026/12/12 00:28:31 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void pchar(char c)
{
    write(1, &c, 1);
}

void pstr(char *s)
{
    int i;
    i = 0;
    while(s[i])
        pchar(s[i++]);
}

void	pnum(int n)
{

	if (n == -2147483648)
    {
        write(1, "-2147483648", 11);
		return ;
    }
	if (n < 0)
	{
        pchar('-');
		n *= -1;
	}
	if (n > 9)
		pnum(n / 10);
	pchar((n % 10) + '0');
	return ;
}
long	ft_atoi(const char *str)
{
	int		sign;
	long	res;

	sign = 1;
	res = 0;
	while ((*str >= 9 && *str <= 13) || *str == ' ')
		str++;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign *= -1;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		res = res * 10 + (*str - '0');
		str++;
	}
	return (res * sign);
}
int fill_array(char **numbers, int *arr, int *k)
{
    int j;

    j = 0;
    while(numbers[j])
    {
        if(is_valid_nb(numbers[j]) == 1)
            return (free_splited(numbers), 1);
        arr[*k] = ft_atoi(numbers[j++]);
        (*k)++;
        j++;
    }
    return (0);
}
