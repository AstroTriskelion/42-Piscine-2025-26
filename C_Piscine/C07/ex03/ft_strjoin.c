/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/27 17:12:01 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/29 19:26:38 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

int	ft_strlen(char *str)
{
	int	string_index;

	string_index = 0;
	while (str[string_index])
		string_index++;
	return (string_index);
}

int	get_total_size(int size, char **strs, char *sep)
{
	int	number;
	int	total;

	number = 0;
	total = 0;
	while (number < size)
	{
		total = total + ft_strlen(strs[number]);
		if (number < size - 1)
			total = total + ft_strlen(sep);
		number++;
	}
	return (total + 1);
}

void	add_to_str(int size, char **strs, char *sep, char *str)
{
	int	word_index;
	int	char_index;
	int	str_index;

	word_index = 0;
	str_index = 0;
	while (word_index < size)
	{
		char_index = 0;
		while (strs[word_index][char_index])
			str[str_index++] = strs[word_index][char_index++];
		if (word_index < size - 1)
		{
			char_index = 0;
			while (sep[char_index])
				str[str_index++] = sep[char_index++];
		}
		word_index++;
	}
	str[str_index] = '\0';
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		length;
	char	*str;

	if (size == 0)
	{
		str = malloc(1);
		if (!str)
			return (NULL);
		str[0] = '\0';
		return (str);
	}
	length = get_total_size(size, strs, sep);
	str = malloc(length);
	if (!str)
		return (NULL);
	add_to_str(size, strs, sep, str);
	return (str);
}

/*int	main(int argc, char **argv)
{
	char* str;
	
	str = ft_strjoin(argc, argv, " ");
	printf("Result of input: %s", str);
}*/
