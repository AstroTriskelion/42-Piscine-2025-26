/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/27 14:52:13 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/27 15:39:05 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

int	*ft_range(int min, int max)
{
	int	*str;
	int	length;
	int	index;

	if (min >= max)
		return (0);
	length = max - min;
	index = 0;
	str = malloc(sizeof(int) * length);
	if (!str)
		return (NULL);
	while (index < length)
	{
		str[index] = (min + index);
		index++;
	}
	return (str);
}

/*int	main(void)
{
	int* range;
	int range_size;
	int counter = 0;
	int min = 2;
	int max = 6;

	range = ft_range(min,max);
	range_size = max - min;
	while(counter < range_size)
	{
		printf("Array [%d] - %d\n", counter, *(range + counter));
		counter++;
	}
}*/
