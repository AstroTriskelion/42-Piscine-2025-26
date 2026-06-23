/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 17:55:53 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/24 10:55:02 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
/*#include <stdio.h>*/

void	ft_putstr(char *str)
{
	int	string_index;

	string_index = 0;
	while (str[string_index] != '\0')
	{
		write(1, &str[string_index], 1);
		string_index++;
	}
}

/*int main (void)
{
	char	str[] = "So as I pray, UBW";
	
	printf("The string to print is: %s\n", str);
	ft_putstr(str);
}*/