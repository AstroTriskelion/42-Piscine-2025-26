/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 15:47:51 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/25 17:15:35 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	write_string(char *new_str)
{
	int	length;

	length = 0;
	while (*(new_str + length) != '\0')
		length++;
	write(1, new_str, length);
	write(1, "\n", 1);
}

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (*(s1 + i) && *(s2 + i)
		&& *(s1 + i) == *(s2 + i))
		i++;
	return (*(s1 + i) - *(s2 + i));
}

int	main(int argc, char **argv)
{
	int		index1;
	int		index2;
	char	*temp;

	index1 = 1;
	while (index1 < argc - 1)
	{
		index2 = 1;
		while (index2 < argc - index1)
		{
			if (ft_strcmp(argv[index2], argv[index2 + 1]) > 0)
			{
				temp = argv[index2];
				argv[index2] = argv[index2 + 1];
				argv[index2 + 1] = temp;
			}
			index2++;
		}
		index1++;
	}
	index1 = 1;
	while (index1 < argc)
		write_string(argv[index1++]);
	return (0);
}
