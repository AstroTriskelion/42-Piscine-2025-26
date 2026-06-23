/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/27 15:41:15 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/27 16:44:29 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	length;
	int	index;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	length = max - min;
	index = 0;
	*range = malloc(sizeof(int) * length);
	if (!*range)
		return (-1);
	while (index < length)
	{
		*((*range) + index) = (min + index);
		index++;
	}
	return (length);
}

/*int	main(void)
{
	int range_size;
	int counter = 0;
	int min = 9;
	int max = 8;
	int* range;

	range_size = ft_ultimate_range(&range, min, max);
	while(counter < range_size)
	{
		printf("Array [%d] - %d\n", counter, *(range + counter));
		counter++;
	}
}*/
