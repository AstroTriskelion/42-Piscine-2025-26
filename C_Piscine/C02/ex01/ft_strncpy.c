/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 18:18:16 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/22 13:53:40 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>*/

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	int				a;
	unsigned int	i;

	a = 0;
	i = 0;
	while (i < n)
	{
		if (*(src + i) == '\0')
			a = 1;
		if (a == 0)
			*(dest + i) = *(src + i);
		else
			*(dest + i) = '\0';
		i++;
	}
	return (dest);
}

/*int	main(void)
{
	int	NumString = 10;
	char	src[] = "ZA WORLDO";
	char	dest[NumString + 1];
	
	printf("The source has %s\n", src);
	printf("The destination has %s\n", dest);
	ft_strncpy(dest, src, NumString);
	printf("The source has %s\n", src);
	printf("The destination has %s\n", dest);
}*/
