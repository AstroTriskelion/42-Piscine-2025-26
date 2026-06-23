/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_prime.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 11:17:16 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/28 15:42:37 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_is_prime(int nb)
{
	int	number;
	int	remains;

	if (nb <= 1)
		return (0);
	number = 2;
	while (number * number <= nb)
	{
		remains = nb % number;
		if (remains == 0)
			return (0);
		number++;
	}
	return (1);
}

/*int main(void)
{
	int result;
	int number;
	
	number = 3;
	result = ft_is_prime(number);
	if (result == 1)
		printf("%d, the given number is a prime\n", result);
	else
		printf("%d, the given number is not a prime\n", result);
	number = 6;
	result = ft_is_prime(number);
	if (result == 1)
		printf("%d, the given number is a prime\n", result);
	else
		printf("%d, the given number is not a prime\n", result);
}*/
