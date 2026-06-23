/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 14:48:27 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/25 11:55:00 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <unistd.h>
#include <stdio.h>*/

int	ft_strlen(char *str)
{
	int	string_index;

	string_index = 0;
	while (*(str + string_index) != '\0')
		string_index++;
	return (string_index);
}

int	base_valid(char *base, int original_length)
{
	int	a;
	int	b;

	if (original_length < 2)
		return (0);
	a = 0;
	while (a < original_length)
	{
		if (base[a] == '+' || base[a] == '-'
			|| base[a] <= 32 || base[a] >= 127)
			return (0);
		b = a + 1;
		while (b < original_length)
		{
			if (base[a] == base[b])
				return (0);
			++b;
		}
		++a;
	}
	return (1);
}

char	*skip_oddones(char *str)
{
	while (*str == 32 || *str == 9
		|| *str == 10 || *str == 11
		|| *str == 12 || *str == 13)
		str++;
	return (str);
}

int	char_index_base(char str, char *base)
{
	int	index;

	index = 0;
	while (base[index])
	{
		if (base[index] == str)
			return (index);
		index++;
	}
	return (-1);
}

int	ft_atoi_base(char *str, char *base)
{
	int	idbase;
	int	sign;
	int	result;
	int	original_length;

	sign = 1;
	result = 0;
	original_length = ft_strlen(base);
	if (!base_valid(base, original_length))
		return (0);
	str = skip_oddones(str);
	while (*str == '+' || *str == '-')
		if (*str++ == '-')
			sign = -sign;
	while (*str)
	{
		idbase = char_index_base(*str, base);
		if (idbase == -1)
			break ;
		result = result * original_length + idbase;
		str++;
	}
	return (result * sign);
}

/*int main (void)
{
	char str1[] = "---+--+1234ab567";
	char str2[] = "-21474dfgh83648";
	char str3[] = "--89abcd145";
	char str4[] = "    -42";
	char string[] = "0123456789ABCDEF";
	int result;
	
	result = ft_atoi_base(str1, string);
	printf("%d\n", result);
	result = ft_atoi_base(str2, string);
	printf("%d\n", result);
	result = ft_atoi_base(str3, string);
	printf("%d\n", result);
	result = ft_atoi_base(str4, string);
	printf("%d\n", result);
}*/