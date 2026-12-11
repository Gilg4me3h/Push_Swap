/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags_parsing.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muballou <muballou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 21:35:33 by muballou          #+#    #+#             */
/*   Updated: 2026/12/12 00:09:57 by muballou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void init_conf(t_conf *conf)
{
    if(!conf)
        return ;
    conf->strategy.simple = 0;
    conf->strategy.medium = 0;
    conf->strategy.complex = 0;
    conf->strategy.adaptive = 1;
    conf->bench = 0;
    conf->f_nb = 1;
}
void reset(t_conf *conf)
{
    conf->strategy.simple = 0;
    conf->strategy.medium = 0;
    conf->strategy.complex = 0;
    conf->strategy.adaptive = 0;
}
int check_flag(char **av, t_conf *conf, int i)
{
        if(ft_strcmp(av[i], "--bench") == 0)
            conf->bench = 1;       
        else if(ft_strcmp(av[i], "--simple") == 0)
        {
            reset(conf);
            conf->strategy.simple = 1;
        }
        else if(ft_strcmp(av[i], "--medium") == 0)
        {
            reset(conf);
            conf->strategy.medium = 1;
        }
        else if(ft_strcmp(av[i], "--complex") == 0)
        {
            reset(conf);
            conf->strategy.complex = 1;
        }
        else if(ft_strcmp(av[i], "--adaptive") == 0)
        {
            reset(conf);
            conf->strategy.adaptive = 1;
        }
        else
            return 1;
        return 0;
}
void flag_opt(int ac, char **av, t_conf *conf)
{
    int i;

    i  = 1;
    while(i < ac)
    {
        if(check_flag(av, conf, i) == 1)
            break ;
        i++;
    }
    conf->f_nb = i;
}
void free_splited(char **s)
{
    int i;

    if(!s)
        return ;
    i = 0;
    while(s[i])
        free(s[i++]);
    free(s);
}