/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 20:12:37 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/24 10:59:59 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strlen(char *str)
{
	int	string_index;

	string_index = 0;
	while (*(str + string_index) != '\0')
		string_index++;
	return (string_index);
}

int	base_valid(char *base, int original_length)
{
	int	a;
	int	b;

	if (original_length < 2)
		return (0);
	a = 0;
	while (a < original_length)
	{
		if (base[a] == '+' || base[a] == '-'
			|| base[a] <= 32 || base[a] >= 127)
			return (0);
		b = a + 1;
		while (b < original_length)
		{
			if (base[a] == base[b])
				return (0);
			++b;
		}
		++a;
	}
	return (1);
}

void	loop_putnbr_base(long long_number, char *base, int original_length)
{
	char	output;
	long	long_number2;

	if (long_number >= original_length)
	{
		long_number2 = long_number / original_length;
		loop_putnbr_base(long_number2, base, original_length);
	}
	output = base[long_number % original_length];
	write(1, &output, 1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int		original_length;
	long	long_number;

	original_length = ft_strlen(base);
	if (!base || !base_valid(base, original_length))
		return ;
	long_number = nbr;
	if (long_number < 0)
	{
		write(1, "-", 1);
		long_number = -long_number;
	}
	loop_putnbr_base(long_number, base, original_length);
}

/*int main (void)
{
	int tosend = 4894561;
	char string[] = "0123456789ABCDEF";
	
	ft_putnbr_base(tosend, string);
}*/
