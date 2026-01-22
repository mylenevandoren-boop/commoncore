/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvan-dor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 13:29:29 by mvan-dor          #+#    #+#             */
/*   Updated: 2026/01/12 13:29:30 by mvan-dor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if ((c >= 32 && c <= 126))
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

	printf("F donne %d\n", ft_isprint(test1));
	printf("€ donne %d\n", ft_isprint(test2));
	printf("4 donne %d\n", ft_isprint(test3));
	printf("@ donne %d\n", ft_isprint(test4));
}*/
