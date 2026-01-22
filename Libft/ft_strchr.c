/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strchr.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvan-dor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 16:38:55 by mvan-dor          #+#    #+#             */
/*   Updated: 2026/01/12 16:38:56 by mvan-dor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t	index;
	size_t	size;

	index = 0;
	size = ft_strlen(s);
	while (c > 256)
	{
		c -= 256;
	}
	while (index <= size)
	{
		if (s[index] == c)
			return ((char *)&s[index]);
		index++;
	}
	return (NULL);
}

/*int	main()
{
	const char *s = "Helloooooooooo";
	int c = 'l';

	printf("%s",ft_strchr(s, c));
}*/
