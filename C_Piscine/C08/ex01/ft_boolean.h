/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_boolean.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jcrespo- <jcrespo-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 15:58:47 by jcrespo-          #+#    #+#             */
/*   Updated: 2025/09/29 12:37:02 by jcrespo-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_BOOLEAN_H 
# define FT_BOOLEAN_H 

# define EVEN(x) x % 2 == 0
# define SUCCESS 0
# define ODD_MSG "I have an odd number of arguments.\n"
# define EVEN_MSG "I have an even number of arguments.\n"

# include <unistd.h>

typedef enum s_bool
{
	FALSE = 0,
	TRUE = 1
}	t_bool;

#endif