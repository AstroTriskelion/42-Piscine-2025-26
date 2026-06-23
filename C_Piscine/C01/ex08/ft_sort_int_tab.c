/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 19:32:05 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/16 14:47:04 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>*/

void	ft_sort_int_tab(int *tab, int size)
{
	int	pass;
	int	compare;
	int	temp;

	pass = 0;
	while (pass < size - 1)
	{
		compare = 0;
		while (compare < size - pass - 1)
		{
			if (tab[compare] > tab[compare + 1])
			{
				temp = tab[compare];
				tab[compare] = tab[compare + 1];
				tab[compare + 1] = temp;
			}
			compare++;
		}
		pass++;
	}
}

/*int	main(void)
{
	int i;
	int	tab[] = {8,2,6,1,5,7};
	int n = sizeof(tab) / sizeof(tab[0]);
	
	i = 0;
	ft_sort_int_tab(tab, 6);
	while(i < n)
	{
		printf("%d", tab[i]);
		i++;
	}
}*/
