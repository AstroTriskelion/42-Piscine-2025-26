/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 20:18:53 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/25 14:14:41 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <unistd.h>
#include <stdio.h>*/

int	ft_sqrt(int nb)
{
	int	number;

	if (nb < 0)
		return (0);
	if (nb == 0 || nb == 1)
		return (nb);
	number = 1;
	while (number * number <= nb)
	{
		if (number * number == nb)
			return (number);
		number++;
	}
	return (0);
}

/*int main(void)
{
	int result;
	int number;
	
	number = 3;
	result = ft_sqrt(number);
	printf("The root of %d is %d\n", number, result);
	number = 9;
	result = ft_sqrt(number);
	printf("The root of %d is %d\n", number, result);
	number = 81;
	result = ft_sqrt(number);
	printf("The root of %d is %d\n", number, result);
}*/
