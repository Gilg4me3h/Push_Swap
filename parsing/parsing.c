/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 18:42:03 by muballou          #+#    #+#             */
/*   Updated: 2026/12/12 00:13:49 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int is_white_space_only(char *s)
{
    size_t c;
    int i;
    
    i = 0;
    c = 0;
    if(!s || s[0] == '\0')
        return 1;
    while(s[i])
    {
        if(s[i] == ' ' || (s[i] >= 9 && s[i] <= 13))
            c++;
        i++;
    }
    if(c == ft_strlen(s))
        return 1;
    return 0;
}
int is_valid_nb(char *s)
{
    int i;
    long n;
    
    if(!s || s[0] == '\0')
        return 1;
    i = 0;
    while(s[i])
    {
        if((s[i] == '-' || s[i] == '+') && (s[i + 1] < '0' || s[i + 1] > '9'))
            return 1;
        if((s[i - 1] >= '0' && s[i - 1] <= '9') && (s[i] == '-' || s[i] == '+')
            && ((s[i + 1] >= '0' && s[i + 1] <= '9')))
            return 1;
        if(!(s[i] == ' ' || s[i] == '-' || s[i] == '+' || (s[i] >= 9 && s[i] <= 13) 
        || ((s[i] >= '0' && s[i] <= '9'))))
            return 1;
        i++;
    }
    n = ft_atoi(s);
    if(n > 2147483647 || n < -2147483648)
        return 1;
    return 0;
}
int     is_dup(int *arr, int size)
{
    int i;
    int j;

    if(!arr || size < 2)
        return 0;
    i = 0;
    while(i < size)
    {
        j = i + 1;
        while(j < size)
        {
            if(arr[i] == arr[j])
                return 1;
            j++;
        }
        i++;
    }
    return 0;
}
int arg_check(char **av, int i)
{
    if(is_white_space_only(av[i]) == 1)
        return 1;
    return 0;
}
int parse_args(int ac, char **av, int *arr, t_conf *conf)
{
    int i;
    int j;
    int k;
    char **numbers;

    if(ac < 2 || !av || !arr || !conf)
        return 1;
    i = conf->f_nb;
    k = 0;
    while(i < ac)
    {
        if(arg_check(av, i) == 1)
            return 1;
        numbers = ft_split(av[i++], ' ');
        if(!numbers || !numbers[0])
            return (free_splited(numbers), 1);
        j = 0;
        while(numbers[j])
        {
            if(is_valid_nb(numbers[j]) == 1)
                return (free_splited(numbers), 1);
            arr[k++] = ft_atoi(numbers[j++]);
        }
        free_splited(numbers);
    }
    return (is_dup(arr, k));
}
