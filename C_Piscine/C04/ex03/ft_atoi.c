/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 18:42:08 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/24 10:56:43 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <unistd.h>
#include <stdio.h>*/

int	ft_atoi(char *str)
{
	int	index;
	int	sign;
	int	result;

	index = 0;
	sign = 1;
	result = 0;
	while (str[index] == 32 || str[index] == 9
		|| str[index] == 10 || str[index] == 11
		|| str[index] == 12 || str[index] == 13)
		index++;
	while (str[index] == '+' || str[index] == '-')
	{
		if (str[index] == '-')
			sign *= -1;
		index++;
	}
	while (str[index] >= '0' && str[index] <= '9')
	{
		result = result * 10 + (str[index] - '0');
		index++;
	}
	return (result * sign);
}

/*int main (void)
{
	char str1[] = "---+--+1234ab567";
	char str2[] = "-21474dfgh83648";
	char str3[] = "--89abcd145";
	char str4[] = "    -42";
	int result;
	
	result = ft_atoi(str1);
	printf("%d\n", result);
	result = ft_atoi(str2);
	printf("%d\n", result);
	result = ft_atoi(str3);
	printf("%d\n", result);
	result = ft_atoi(str4);
	printf("%d\n", result);
}*/