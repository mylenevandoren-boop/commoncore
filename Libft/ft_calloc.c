/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvan-dor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 16:43:02 by mvan-dor          #+#    #+#             */
/*   Updated: 2026/01/12 16:43:03 by mvan-dor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*s;
	size_t	tot;

	tot = nmemb * size;
	if (nmemb < 0 || size < 0)
		return (NULL);
	if (nmemb != 0 && tot / nmemb != size)
		return (NULL);
	s = malloc(tot);
	if (!s)
		return (NULL);
	ft_bzero(s, tot);
	return (s);
}
