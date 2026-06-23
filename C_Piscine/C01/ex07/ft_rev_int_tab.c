/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 17:37:28 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/16 14:45:32 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>*/

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	newarray;
	int	temp;
	int	*data1;
	int	*data2;

	i = 0;
	newarray = size / 2;
	while (i < newarray)
	{
		data1 = (tab + i);
		data2 = (tab + size - i - 1);
		temp = *data1;
		*data1 = *data2;
		*data2 = temp;
		i++;
	}
}

/*void	print_array(int *array, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		printf("%d", array[i]);
		i++;
	}
	printf("\n");
}

int	main(void)
{
	int	tab[] = {1,2,3,4,5,6};

	print_array(tab, 6);
	ft_rev_int_tab(tab, 6);
	print_array(tab, 6);
}*/
