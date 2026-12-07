/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 18:41:01 by muballou          #+#    #+#             */
/*   Updated: 2026/12/07 13:42:26 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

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
	int		i;
	int		sign;
	long	res;

	i = 0;
	sign = 1;
	res = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == ' ')
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		res = res * 10 + (str[i] - '0');
		i++;
	}
	return (res * sign);
}
