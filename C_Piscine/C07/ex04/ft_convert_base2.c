/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/27 18:41:18 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/29 12:03:55 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

int	ft_strlen(char *str)
{
	int	string_index;

	string_index = 0;
	while (str[string_index])
		string_index++;
	return (string_index);
}

int	base_valid(char *base)
{
	int	index_outer;
	int	index_dupes;

	if (ft_strlen(base) < 2)
		return (0);
	index_outer = 0;
	while (base[index_outer])
	{
		if (base[index_outer] == '+' || base[index_outer] == '-'
			|| base[index_outer] == ' '
			|| (base[index_outer] >= 9 && base[index_outer] <= 13))
			return (0);
		index_dupes = index_outer + 1;
		while (base[index_dupes])
		{
			if (base[index_outer] == base[index_dupes])
				return (0);
			index_dupes++;
		}
		index_outer++;
	}
	return (1);
}

int	get_num_length_base(long number, int base_length)
{
	int	length;

	length = (number <= 0);
	while (number)
	{
		number /= base_length;
		length++;
	}
	return (length);
}

void	fill_num_base(char *result, long number, char *base, int length)
{
	int	base_length;

	base_length = ft_strlen(base);
	result[length] = '\0';
	if (number == 0)
		result[0] = base[0];
	if (number < 0)
	{
		result[0] = '-';
		number = -number;
	}
	while (number)
	{
		result[--length] = base[number % base_length];
		number /= base_length;
	}
}
