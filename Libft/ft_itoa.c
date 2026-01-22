/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvan-dor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 12:12:02 by mvan-dor          #+#    #+#             */
/*   Updated: 2026/01/22 12:12:13 by mvan-dor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	get_len(int n)
{
	size_t	len;

	if (n < 0)
		len = 2;
	else
		len = 1;
	while (n / 10)
	{
		n /= 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char		*nb;
	size_t		len;
	long int	ln;

	ln = n;
	len = get_len(n);
	nb = malloc((sizeof (char)) * (len + 1));
	if (!nb)
		return (NULL);
	if (ln < 0)
	{
		nb[0] = '-';
		ln = -ln;
	}
	nb[len--] = '\0';
	if (ln == 0)
		nb[0] = '0';
	while (ln > 0)
	{
		nb[len--] = (ln % 10) + '0';
		ln /= 10;
	}
	return (nb);
}
