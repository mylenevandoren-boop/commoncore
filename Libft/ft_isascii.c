/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvan-dor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 12:17:04 by mvan-dor          #+#    #+#             */
/*   Updated: 2026/01/12 12:17:05 by mvan-dor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	if ((c >= 0 && c <= 127))
		return (1);
	else
		return (0);
}

/*int	main()
{
	int test1 = 'F';
	int test2 = 'n';
	int test3 = '4';
	int test4 = '@';

	printf("F donne %d\n", ft_isascii(test1));
	printf("€ donne %d\n", ft_isascii(test2));
	printf("4 donne %d\n", ft_isascii(test3));
	printf("@ donne %d\n", ft_isascii(test4));
}*/
