/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvan-dor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 12:16:48 by mvan-dor          #+#    #+#             */
/*   Updated: 2026/01/22 12:16:49 by mvan-dor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*dest;
	size_t	size;

	if (!s)
		return (NULL);
	size = ft_strlen(s);
	if (start >= size)
		return (ft_strdup(""));
	if (len <= (size - start))
	{
		dest = malloc(sizeof(char) * (len + 1));
		if (!dest)
			return (NULL);
		ft_strlcpy(dest, s + start, len + 1);
		return (dest);
	}
	else
	{
		dest = malloc(sizeof(char) * (size - start + 1));
		if (!dest)
			return (NULL);
		ft_strlcpy(dest, s + start, (size - start + 1));
		return (dest);
	}
}
