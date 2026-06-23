/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 17:59:05 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/27 19:16:34 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>*/

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	newword;

	i = 0;
	newword = 1;
	while (str[i] != '\0')
	{
		if ((str[i] >= 'a' && str[i] <= 'z')
			|| (str[i] >= 'A' && str[i] <= 'Z')
			|| (str[i] >= '0' && str[i] <= '9'))
		{
			if (newword == 1)
			{
				if (((str[i] >= 'a' && str[i] <= 'z')))
					str[i] = str[i] - 32;
				newword = 0;
			}
			else if (((str[i] >= 'A' && str[i] <= 'Z')))
				str[i] = str[i] + 32;
		}
		else
			newword = 1;
		i++;
	}
	return (str);
}

/*int	main(void)
{
	char	src[] = " Hi, hOW are yOU? 42words forty-two; fIFTY+aND+oNE";

	printf("%s\n", src);
	ft_strcapitalize(src);
	printf("%s\n", src);
}*/
