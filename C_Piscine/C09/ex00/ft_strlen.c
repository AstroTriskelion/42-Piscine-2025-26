/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 16:54:40 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/16 14:44:00 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>*/

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (*(str + i) != '\0')
	{
		++i;
	}
	return (i);
}

/*int	main(void)
{
	char*	string1;
	char*	string2;
	char*	string3;

	string1 = "Hello all the universe";
	string2 = "Anima, antrum, animusphere";
	string3 = "Stars cosmos";
	printf("The string: %s has a length of %d characters\n",
		string1, ft_strlen(string1));
	printf("The string: %s has a length of %d characters\n", 
		string2, ft_strlen(string2));
	printf("The string: %s has a length of %d characters\n", 
		string3, ft_strlen(string3));
}*/
