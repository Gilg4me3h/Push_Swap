/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 18:42:03 by muballou          #+#    #+#             */
/*   Updated: 2026/12/07 15:08:05 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int check(char *s)
{
    if(s[0] != '-' && s[0] != '+' && (s[0] < '0' || s[0] > '9'))
        return 1;
    return 0;
}
int is_valid_nb(char *s)
{
    int i;
    long n;

    i = 0;
    if(!s || s[0] == '\0'  || check(s) == 1)
           return 1;
    while(s[i])
    {
        if(s[i + 1] && ((s[i] == '-' || s[i] == '+') && 
            (s[i + 1] == '-' || s[i + 1] == '+')))
            return 1;    
        if(s[i + 1] && (s[i] != '+' || s[i] != '-'))
        {
            if(s[i + 1] < '0' || s[i + 1] > '9' || (s[i + 1] < '0' || s[i + 1] > '9'))
                return 1;
        }
        if(i == 0 && (s[i] == '-' || s[i] == '+') && (s[i + 1] < '0' || s[i + 1] > '9'))
            return 1;
        n = ft_atoi(s);
        if(n < -2147483648 || n > 2147483647)
            return 1;
        i++;
    }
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
int parse_args(int ac, char **av, int *arr)
{
    if(ac < 2 || !av || !arr)
        return 1;
    int i;
    i = 1;
    while(i < ac)
    {
        if(is_valid_nb(av[i]) == 1)
            return 1;
        arr[i - 1] = ft_atoi(av[i]);
        i++;
    }
    if(is_dup(arr, ac - 1) == 1)
        return 1;
    return 0;
}