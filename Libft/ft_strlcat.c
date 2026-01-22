/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvan-dor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 13:59:24 by mvan-dor          #+#    #+#             */
/*   Updated: 2026/01/12 13:59:25 by mvan-dor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	lendst;
	size_t	lensrc;
	size_t	lentot;

	i = 0;
	lensrc = ft_strlen(src);
	if (size == 0)
		return (lensrc);
	lendst = ft_strlen(dst);
	if (size <= lendst)
		return (size + lensrc);
	lentot = lendst + lensrc;
	while (i < (size - lendst - 1) && src[i] != '\0')
	{
		dst[lendst + i] = src[i];
		i++;
	}
	dst[lendst + i] = '\0';
	return (lentot);
}

/*int	main()
{
	char dst[] = "1234";
	const char src[] = "5678";
	size_t size = 2;
	size_t	indexDst = 0;
	
	ft_strlcat(dst, src, size);
	while (dst[indexDst] != '\0')
	{
		write(1, &dst[indexDst], 1);
		indexDst++;
	}
	write(1, "\n", 1);
	printf("%zu", ft_strlcat(dst, src, size));
}*/
