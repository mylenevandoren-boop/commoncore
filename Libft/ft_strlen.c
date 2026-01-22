/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvan-dor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 13:29:39 by mvan-dor          #+#    #+#             */
/*   Updated: 2026/01/12 13:29:40 by mvan-dor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
	{
		i++;
	}
	return (i);
}

/*int	main()
{
	const char	*s1 = "Hello";
	const char	*s2 = "Hello comment vas tu ?";
	const char	*s3 = "Hello 1234";

	printf("longueur = %zu\n", ft_strlen(s1));
	printf("longueur = %zu\n", ft_strlen(s2));
	printf("longueur = %zu\n", ft_strlen(s3));
}*/
