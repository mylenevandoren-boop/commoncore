/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvan-dor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 16:43:10 by mvan-dor          #+#    #+#             */
/*   Updated: 2026/01/12 16:43:11 by mvan-dor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	index;
	char	*dest;

	index = 0;
	while (s[index] != '\0')
	{
		index++;
	}
	dest = malloc((index + 1) * sizeof(char));
	if (dest == NULL)
		return (NULL);
	index = 0;
	while (s[index] != '\0')
	{
		dest[index] = s[index];
		index++;
	}
	dest[index] = '\0';
	return (dest);
}

/*int	main()
{
	const char *s = "Hello";
	const char *dest;
	
	dest = ft_strdup(s);
	printf("%s", dest);
}*/
