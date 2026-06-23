/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 13:49:20 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/24 19:17:08 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	int	index1;
	int	counter;

	index1 = 1;
	counter = 0;
	if (argc == 1)
		return (0);
	while (argv[index1])
	{
		counter = 0;
		while (argv[index1][counter])
		{
			write(1, &argv[index1][counter], 1);
			counter++;
		}
		write(1, "\n", 1);
		index1++;
	}
	return (0);
}
