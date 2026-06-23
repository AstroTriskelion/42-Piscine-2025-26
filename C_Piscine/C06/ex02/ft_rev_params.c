/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_params.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 14:03:04 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/25 18:48:39 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	main(int argc, char **argv)
{
	int	index1;
	int	counter;

	index1 = argc - 1;
	counter = 0;
	if (argc == 1)
		return (0);
	while (index1 > 0)
	{
		counter = 0;
		while (argv[index1][counter])
		{
			write(1, &argv[index1][counter], 1);
			counter++;
		}
		write(1, "\n", 1);
		index1--;
	}
	return (0);
}
