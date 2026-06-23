/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 20:17:25 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/22 11:04:30 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>*/

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;

	i = 0;
	if (size > 0)
	{
		while (src[i] != '\0' && i < size -1)
		{
			dest[i] = src[i];
			i++;
		}
		dest[i] = '\0';
	}
	i = 0;
	while (src[i] != '\0')
		i++;
	return (i);
}

/*int	main(void)
{
	char	src[] = "Excalibur Galantine!!";
	char	dest[10];
	unsigned int result;
	
	result = ft_strlcpy(dest, src, 10);
	printf("The source is: %s\n", src);
	printf("The copy is: %s\n", dest);
	printf("The length of copy is: %d\n", 10);
	printf("The length of source is: %u\n", result);
	printf("The copy of source is: %d\n", 10);
}*/
