/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvan-dor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 11:48:21 by mvan-dor          #+#    #+#             */
/*   Updated: 2026/01/12 11:48:22 by mvan-dor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
		return (1);
	else
		return (0);
}

/*int	main()
{
	int test1 = 'F';
	int test2 = 'l';
	int test3 = '4';
	int test4 = 'n';

	printf("F donne %d\n", ft_isalpha(test1));
	printf("l donne %d\n", ft_isalpha(test2));
	printf("4 donne %d\n", ft_isalpha(test3));
	printf("n donne %d\n", ft_isalpha(test4));
}*/
