/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 15:12:59 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/22 15:18:37 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>*/

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (*(s1 + i) && *(s2 + i)
		&& *(s1 + i) == *(s2 + i))
		i++;
	return (*(s1 + i) - *(s2 + i));
}

/*int	main(void)
{
	char	src1[] = "Hello";
	char	src2[] = "Hello";
	char	src3[] = "Galantine";
	char	src4[] = "GalantIne";
	char	src5[] = "Avalon";
	char	src6[] = "Arthur";
	int result;
	
	result = ft_strcmp(src1, src2);
	printf("result: %d\n", result);
	result = ft_strcmp(src3, src4);
	printf("result: %d\n", result);
	result = ft_strcmp(src5, src6);
	printf("result: %d\n", result);
}*/
