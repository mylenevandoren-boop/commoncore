/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvan-dor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 13:59:33 by mvan-dor          #+#    #+#             */
/*   Updated: 2026/01/12 13:59:34 by mvan-dor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	unsigned char	*ptr1;
	unsigned char	*ptr2;
	size_t			i;

	i = 0;
	ptr1 = (unsigned char *)s1;
	ptr2 = (unsigned char *)s2;
	if (n == 0)
		return (0);
	while (i < n)
	{
		if (ptr1[i] != ptr2[i])
			return (ptr1[i] - ptr2[i]);
		if (ptr1[i] == '\0' || ptr2[i] == '\0')
			return (ptr1[i] - ptr2[i]);
		i++;
	}
	return (0);
}

/*int	main()
{
	const char s1[] = "Hello";
	const char s2[] = "Hell0";
	size_t n = 0;

	printf("la diff est de %d", ft_strncmp(s1, s2, n));
}*/
