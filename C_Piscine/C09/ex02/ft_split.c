/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/30 17:05:31 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/30 17:05:33 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

int	is_char_seperator(char str, char *charset)
{
	int	counter;

	counter = 0;
	while (*(charset + counter) != '\0')
	{
		if (str == *(charset + counter++))
			return (1);
	}
	return (0);
}

int	next_index_seperator(char *str, int final_index, char *charset)
{
	int	counter;

	counter = final_index;
	while (*(str + counter))
	{
		if (is_char_seperator(*(str + counter), charset))
			break ;
		++counter;
	}
	return (counter);
}

int	instance_of_seperated_words(char *str, char *charset)
{
	int	count;
	int	index_word;

	count = 0;
	index_word = 0;
	while (*str)
	{
		if (is_char_seperator(*str, (char *)charset))
			index_word = 0;
		else if (!index_word)
		{
			index_word = 1;
			count++;
		}
		str++;
	}
	return (count);
}

char	*cut_string_for_seperator(char *str, int start_index, int end_index)
{
	int		counter;
	int		distribute_counter;
	char	*string_to_distribute;

	distribute_counter = 0;
	string_to_distribute
		= malloc (sizeof(char) * ((end_index - start_index) + 1));
	counter = start_index;
	while (counter < end_index)
	{
		*(string_to_distribute + distribute_counter++)
			= *(str + counter++);
	}
	*(string_to_distribute + distribute_counter) = '\0';
	return (string_to_distribute);
}

char	**ft_split(char *str, char *charset)
{
	int		cut;
	int		final_index;
	int		counter_str;
	int		total_str;
	char	**string_holder;

	final_index = 0;
	counter_str = 0;
	total_str = instance_of_seperated_words(str, charset);
	string_holder = malloc(sizeof(char *) * (total_str + 1));
	if (!string_holder)
		return (NULL);
	while (counter_str < total_str)
	{
		while (str[final_index] != '\0'
			&& is_char_seperator(str[final_index], charset))
			++final_index;
		cut = next_index_seperator(str, final_index, charset);
		if (cut > final_index)
			string_holder[counter_str++]
				= cut_string_for_seperator(str, final_index, cut);
		final_index = cut;
	}
	string_holder[counter_str] = NULL;
	return (string_holder);
}

/*int		main(void)
{	
	char **arr;
	char *phrase = "StarsXXCosmosXXGodsXAnimaXXAnimusphere";

	arr = ft_split(phrase, "X");
	printf("%s\n", arr[0]);
	printf("%s\n", arr[1]);
	printf("%s\n", arr[2]);
	printf("%s\n", arr[3]);
	printf("%s\n", arr[4]);
	printf("%s\n", arr[5]);
}*/
