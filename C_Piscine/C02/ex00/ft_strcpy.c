/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 16:43:19 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/22 14:09:01 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>*/

char	*ft_strcpy(char *dest, char *src)
{
	int	index;

	index = 0;
	while (src[index] != '\0')
	{
		dest[index] = src[index];
		index++;
	}
	dest[index] = '\0';
	return (dest);
}

/*int	main(void)
{
	char	src[] = "Vader, I am your son";
	char	dest[256];
	
	printf("The source has: %s\n", src);
	printf("The destination has: %s\n", dest);
	ft_strcpy(dest, src);
	printf("The source has: %s\n", src);
	printf("The destination has: %s\n", dest);
}*/
