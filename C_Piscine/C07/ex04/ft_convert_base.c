/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/27 18:41:08 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/29 12:03:24 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

int		ft_strlen(char *str);
int		base_valid(char *base);
int		get_num_length_base(long number, int base_length);
void	fill_num_base(char *result, long number, char *base, int length);

int	get_base_index(char character, char *base)
{
	int	base_index;

	base_index = 0;
	while (base[base_index])
	{
		if (base[base_index] == character)
			return (base_index);
		base_index++;
	}
	return (-1);
}

int	ft_atoi_base(char *str, char *base)
{
	int	idbase;
	int	sign;
	int	result;
	int	base_value;
	int	base_length;

	idbase = 0;
	sign = 1;
	result = 0;
	base_length = ft_strlen(base);
	while (str[idbase] == 32 || (str[idbase] >= 9 && str[idbase] <= 13))
		idbase++;
	while (str[idbase] == '+' || str[idbase] == '-')
	{
		if (str[idbase] == '-')
			sign = -sign;
		idbase++;
	}
	base_value = get_base_index(str[idbase], base);
	while (base_value != -1)
	{
		result = result * base_length + base_value;
		base_value = get_base_index(str[++idbase], base);
	}
	return (result * sign);
}

char	*ft_atoi_opp(int number, char *base)
{
	int		length;
	char	*result;
	long	num_long;

	num_long = number;
	length = get_num_length_base(num_long, ft_strlen(base));
	result = (char *) malloc(length + 1);
	if (!result)
		return (NULL);
	fill_num_base(result, num_long, base, length);
	return (result);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	if (!base_valid(base_from) || !base_valid(base_to))
		return (NULL);
	return (ft_atoi_opp(ft_atoi_base(nbr, base_from), base_to));
}

/*int main (void)
{
	char *result;
	
	result = ft_convert_base("42", "0123456789", "01");
	printf("42 dec to binary: %s\n", result); free(result);

	result = ft_convert_base("101010", "01", "0123456789");
	printf("101010 bin to dec: %s\n", result); free(result);

	result = ft_convert_base("2A", "0123456789ABCDEF", "01234567");
	printf("2A hex to oct: %s\n", result); free(result);

	result = ft_convert_base("-42", "0123456789", "0123456789ABCDEF");
	printf("-42 dec to hex: %s\n", result); free(result);

	result = ft_convert_base("--+---101010", "01", "0123456789");
	printf("--+---101010 bin to dec: %s\n", result); free(result);

	result = ft_convert_base("0", "0123456789", "01");
	printf("0 dec to bin: %s\n", result); free(result);
}*/
