/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   memmove.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvan-dor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 16:38:22 by mvan-dor          #+#    #+#             */
/*   Updated: 2026/01/12 16:38:25 by mvan-dor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*ptrd;
	unsigned char	*ptrs;

	ptrd = (unsigned char *)dest + (n - 1);
	ptrs = (unsigned char *)src + (n - 1);
	if (dest == NULL && src == NULL)
		return (NULL);
	if (dest < src)
	{
		ft_memcpy(dest, src, n);
		return (dest);
	}
	else
	{
		while (n > 0)
		{
			*ptrd = *ptrs;
			ptrd--;
			ptrs--;
			n--;
		}
	}
	return (dest);
}
