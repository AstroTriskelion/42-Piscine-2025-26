/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 17:08:11 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/10/01 18:44:45 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>
#include "ft_stock_str.h"

int	ft_strlen(char *str)
{
	int	string_index;

	string_index = 0;
	while (str[string_index])
		string_index++;
	return (string_index);
}

char	*ft_strdup(char *src)
{
	int		src_length;
	int		counter;
	char	*tempdata;

	counter = 0;
	src_length = ft_strlen((char *)src);
	tempdata = malloc(src_length + 1);
	if (!tempdata)
		return (NULL);
	while (counter < src_length)
	{
		tempdata[counter] = src[counter];
		counter++;
	}
	tempdata[counter] = '\0';
	return (tempdata);
}

struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	t_stock_str	*array;
	int			i;

	array = malloc((ac + 1) * sizeof(t_stock_str));
	if (!array)
		return (NULL);
	i = 0;
	while (i < ac)
	{
		array[i].size = ft_strlen(av[i]);
		array[i].str = av[i];
		array[i].copy = ft_strdup(av[i]);
		if (!array[i].copy)
		{
			while (--i >= 0)
				free(array[i].copy);
			free(array);
			return (NULL);
		}
		++i;
	}
	array[i].str = 0;
	array[i].size = 0;
	array[i].copy = 0;
	return (array);
}

/*
#ifndef FT_STOCK_STR
#define FT_STOCK_STR

typedef struct s_stock_str
{
	int size;
	char *str;
	char *copy;
}	t_stock_str;

#endif



#include <stdio.h>
#include "ft_stock_str.h"

t_stock_str    *ft_strs_to_tab(int ac, char **av);

int    main(int ac, char **av)
{
    int            i;
    char        *format;
    t_stock_str    *tab;

    i = 0;
    tab = ft_strs_to_tab(ac, av);
    format = "[%d] str: %s | copy: %s | size: %d\n";
    while (tab[i].str)
    {
        printf(format, i, tab[i].str, tab[i].copy, tab[i].size);
        i++;
    }
    return (0);
}*/
