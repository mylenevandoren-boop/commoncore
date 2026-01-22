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
	int	index;

	index = 0;
	while (c > 256)
	{
		c -= 256;
	}
	while (s[index] != '\0')
	{
		index++;
	}
	while (index >= 0)
	{
		if (s[index] == c)
			return ((char *)(s + index));
		index--;
	}
	return (NULL);
}

/*int	main()
{
	const char *s = "Hellooooooloooo";
	int c = 'l';

	printf("%s",ft_strrchr(s, c));
}*/
