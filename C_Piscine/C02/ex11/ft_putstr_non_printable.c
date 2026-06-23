/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/18 13:37:46 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/22 12:53:12 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	hexaconvert(char c)
{
	char	output;
	char	*hex;

	hex = "0123456789abcdef";
	output = '\\';
	write(1, &output, 1);
	output = hex[c / 16];
	write(1, &output, 1);
	output = hex[c % 16];
	write(1, &output, 1);
}

void	ft_putstr_non_printable(char *str)
{
	int		i;
	char	currentchar;

	i = 0;
	while (str[i] != '\0')
	{
		currentchar = str[i++];
		if (currentchar >= 32 && currentchar <= 126)
		{
			write(1, &currentchar, 1);
			continue ;
		}
		hexaconvert(currentchar);
	}
}

/*int	main(void)
{
	char	str[] = "Stars\fCosmos \nAnimusphere \bGods";
	ft_putstr_non_printable(str);
}*/
