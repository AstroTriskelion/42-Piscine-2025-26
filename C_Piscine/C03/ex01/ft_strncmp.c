/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 16:17:01 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/22 15:19:06 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>*/

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	if (n == 0)
		return (0);
	i = 0;
	while (*(s1 + i) && *(s2 + i)
		&& *(s1 + i) == *(s2 + i)
		&& i < n - 1)
		i++;
	return (*(s1 + i) - *(s2 + i));
}

/*int	main(void)
{
	char	src1[] = "Hello";
	char	src2[] = "Hello";
	char	src3[] = "GalAntine";
	char	src4[] = "Galantine";
	char	src5[] = "avalon";
	char	src6[] = "Merlin";
	int	result;
	
	result = ft_strncmp(src1, src2, 5);
	printf("result: %d\n", result);
	result = ft_strncmp(src3, src4, 4);
	printf("result: %d\n", result);
	result = ft_strncmp(src5, src6, 6);
	printf("result: %d\n", result);
	result = ft_strncmp(src5, src6, 0);
	printf("result: %d\n", result);
}*/
