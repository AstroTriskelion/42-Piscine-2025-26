/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 16:38:21 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/23 16:29:19 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>*/

char	*ft_strcat(char *dest, char *src)
{
	int	counter1;
	int	counter2;

	counter1 = 0;
	counter2 = 0;
	while (*(dest + counter1) != '\0')
		counter1++;
	while (*(src + counter2) != '\0')
	{
		*(dest + counter1++) = *(src + counter2++);
	}
	*(dest + counter1) = '\0';
	return (dest);
}

/*int	main(void)
{
	char	src1[80] = "Excalibur ";
	char	src2[] = "GALANTINE!";
	char	src3[] = "";
	
	printf("destination: %s\n", src1);
	printf("to add: %s\n", src2);
	ft_strcat(src1, src2);
	printf("destination: %s", src1);
	printf("to add: %s\n", src2);
	ft_strcat(src3, src2);
	printf("empty and to add: %s", src3);
}*/
