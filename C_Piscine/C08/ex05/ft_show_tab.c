/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_show_tab.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 10:34:47 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/30 18:31:36 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>
#include "ft_stock_str.h"

void	ft_putstr(char *str)
{
	while (*str)
		write (1, str++, 1);
}

void	ft_putnbr(int nb)
{
	char	result;

	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		return ;
	}
	if (nb < 0)
	{
		write(1, "-", 1);
		nb = -nb;
	}
	if (nb >= 10)
		ft_putnbr(nb / 10);
	result = (nb % 10) + '0';
	write(1, &result, 1);
}

void	ft_show_tab(struct s_stock_str *par)
{
	int	counter;

	counter = 0;
	while (par[counter].str)
	{
		ft_putstr(par[counter].str);
		write(1, "\n", 1);
		ft_putnbr(par[counter].size);
		write(1, "\n", 1);
		ft_putstr(par[counter].copy);
		write(1, "\n", 1);
		counter++;
	}
}

/*#include <stdio.h>
#include <stdlib.h>
#include "ft_stock_str.h"

t_stock_str    *ft_strs_to_tab(int ac, char **av);
void ft_show_tab(struct s_stock_str *par);

void ft_putstr(char *str);
void ft_putnbr(int nb);

int    main(void)
{
	char *string[] = {"Anima","Antrum","Gods","Animusphere7"};
    int counter = 4;
	int i;

	i = 0;
	t_stock_str *tab = ft_strs_to_tab(counter, string);
	if(!tab)
		return (1);
	ft_show_tab(tab);
	while(i < counter)
	{
		free(tab[i].copy);
		i++;
	}
	free(tab);
}*/