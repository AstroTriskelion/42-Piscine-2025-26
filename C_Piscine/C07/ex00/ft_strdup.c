/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 15:41:30 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/29 19:25:12 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	ft_strlen(char *str)
{
	int	string_index;

	string_index = 0;
	while (*(str + string_index) != '\0')
		string_index++;
	return (string_index);
}

char	*ft_strdup(char *src)
{
	int		src_length;
	int		counter;
	char	*tempdata;

	counter = 0;
	src_length = ft_strlen(src) + 1;
	tempdata = malloc(sizeof(char) * src_length);
	if (!tempdata)
		return (NULL);
	while (counter < src_length)
	{
		*(tempdata + counter) = *(src + counter);
		++counter;
	}
	return (tempdata);
}

/*int	main(int argc, char **argv)
{
	char* result;
	
	if (argc == 2)
	{
		result = ft_strdup(argv[1]);
		printf("%s\n", result);
	}
	
}*/
