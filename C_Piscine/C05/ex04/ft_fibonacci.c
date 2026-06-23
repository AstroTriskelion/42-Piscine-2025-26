/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 19:55:24 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/25 14:12:48 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <unistd.h>
#include <stdio.h>*/

int	ft_fibonacci(int index)
{
	if (index < 0)
		return (-1);
	if (index == 0)
		return (0);
	if (index == 1)
		return (1);
	return (ft_fibonacci(index - 1) + ft_fibonacci(index - 2));
}

/*int main(void)
{
	int result;
	int number;
	
	number = 3;
	result = ft_fibonacci(number);
	printf("The %d element  is %d\n", number, result);
	number = 10;
	result = ft_fibonacci(number);
	printf("The %d element is %d\n", number, result);
	number = 13;
	result = ft_fibonacci(number);
	printf("The %d element is %d\n", number, result);
}*/
