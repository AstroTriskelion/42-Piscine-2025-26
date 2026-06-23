/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 18:43:14 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/23 16:53:29 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>*/

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	offset;
	unsigned int	destlenght;

	offset = 0;
	destlenght = 0;
	while (*(dest + destlenght) != '\0')
		destlenght++;
	while (offset < nb && *(src + offset) != '\0')
	{
		*(dest + destlenght) = *(src + offset);
		destlenght++;
		offset++;
	}
	*(dest + destlenght) = '\0';
	return (dest);
}

/*int	main(void)
{
	char	src1[80] = "Vasavi";
	char	src2[] = " SHAKTI!";
	char	src3[80] = "123";
	char	src4[] = "456";

	ft_strncat(src1, src2, 9);
	printf("result: %s\n", src1);
	printf("result: %s\n", src2);
	ft_strncat(src3, src4, 1);
	printf("result: %s\n", src3);
	printf("result: %s\n", src4);
}*/
