/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tolower.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvan-dor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 16:38:44 by mvan-dor          #+#    #+#             */
/*   Updated: 2026/01/12 16:38:45 by mvan-dor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		c += ('a' - 'A');
	return (c);
}

/*int	main()
{
	int	c1 = 'a';
	int	c2 = 'A';
	int	c3 = 'z';
	int	c4 = 'Z';
	int	c5 = '2';

	printf("%c", ft_tolower(c1));
	printf("%c", ft_tolower(c2));
	printf("%c", ft_tolower(c3));
	printf("%c", ft_tolower(c4));
	printf("%c", ft_tolower(c5));
}*/
