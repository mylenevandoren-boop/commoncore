/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strrchr.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvan-dor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 16:39:05 by mvan-dor          #+#    #+#             */
/*   Updated: 2026/01/12 16:39:06 by mvan-dor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	size;

	c = (char)c;
	size = ft_strlen(s);
	while (1)
	{
		if (s[size] == c)
			return ((char *)(s + size));
		if (size == 0)
			return (NULL);
		size--;
	}
	return (NULL);
}

/*int	main()
{
	const char *s = "Hellooooooloooo";
	int c = 'l';

	printf("%s",ft_strrchr(s, c));
}*/
