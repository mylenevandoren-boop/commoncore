/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvan-dor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 12:16:39 by mvan-dor          #+#    #+#             */
/*   Updated: 2026/01/12 12:16:41 by mvan-dor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (ft_isdigit(c) || ft_isalpha(c))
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

	printf("F donne %d\n", ft_isalnum(test1));
	printf("l donne %d\n", ft_isalnum(test2));
	printf("4 donne %d\n", ft_isalnum(test3));
	printf("n donne %d\n", ft_isalnum(test4));
}*/
