/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 11:45:12 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/27 14:05:49 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <unistd.h>
#include <stdio.h>*/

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

int	ft_find_next_prime(int nb)
{
	if (nb <= 2)
		return (2);
	while (!ft_is_prime(nb))
		nb++;
	return (nb);
}

/*int main(void)
{
	int result;
	int number;
	
	number = 3;
	result = ft_find_next_prime(number);
	printf("Number given %d, the next prime is %d \n", number, result);
	number = 6;
	result = ft_find_next_prime(number);
	printf("Number given %d, the next prime is %d \n", number, result);
}*/
