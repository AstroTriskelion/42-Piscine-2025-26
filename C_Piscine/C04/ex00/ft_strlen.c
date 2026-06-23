/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 17:37:21 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/24 10:54:01 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>*/

int	ft_strlen(char *str)
{
	int	string_index;

	string_index = 0;
	while (*(str + string_index) != '\0')
		string_index++;
	return (string_index);
}

/*int main(void)
{
	int counter;
	char	str[] = "Nine lives work";
	
	counter = ft_strlen(str);
	printf("%s\n", str);
	printf("%d\n", counter);
}*/