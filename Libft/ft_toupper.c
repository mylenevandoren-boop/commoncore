/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   toupper.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvan-dor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 16:38:34 by mvan-dor          #+#    #+#             */
/*   Updated: 2026/01/12 16:38:35 by mvan-dor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		c -= ('a' - 'A');
	return (c);
}

/*int	main()
{
	int	c1 = 'a';
	int	c2 = 'A';
	int	c3 = 'z';
	int	c4 = 'Z';
	int	c5 = '2';

	printf("%c", ft_toupper(c1));
	printf("%c", ft_toupper(c2));
	printf("%c", ft_toupper(c3));
	printf("%c", ft_toupper(c4));
	printf("%c", ft_toupper(c5));
}*/
