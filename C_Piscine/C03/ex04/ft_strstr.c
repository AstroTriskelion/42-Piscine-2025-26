/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 19:16:25 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/22 15:25:24 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>*/

int	word_match(char *str, char *to_find, int chara_index, int finder_index)
{
	return (*(to_find + finder_index) != '\0'
		&& *(str + chara_index + finder_index) == *(to_find + finder_index));
}

int	start_word_find(char *str, char *to_find, int chara_index)
{
	int	finder_index;

	finder_index = 0;
	while (word_match(str, to_find, chara_index, finder_index))
		finder_index++;
	return (*(to_find + finder_index) == '\0');
}

char	*ft_strstr(char *str, char *to_find)
{
	int	chara_index;

	if (*to_find == '\0')
		return (str);
	chara_index = 0;
	while (*(str + chara_index) != '\0')
	{
		if (start_word_find(str, to_find, chara_index))
			return (str + chara_index);
		chara_index++;
	}
	return (0);
}

/*int	main(void)
{
	char	src1[] = "The rain in Spain falls mainly on the plains";
	char	*src2;
	
	src2 = ft_strstr(src1, "all");
	if (src2)
		printf("Found: \"%s\"\n", src2);
	else
		printf("Not found\n");
}*/