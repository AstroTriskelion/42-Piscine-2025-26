/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_program_name.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 12:29:39 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/24 19:16:22 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	char	*program_name;

	(void)argc;
	program_name = argv[0];
	while (*program_name != '\0')
		write(1, program_name++, 1);
	write(1, "\n", 1);
	return (0);
}
