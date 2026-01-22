/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvan-dor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/12 14:00:00 by mvan-dor          #+#    #+#             */
/*   Updated: 2026/01/12 14:00:01 by mvan-dor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int	index;
	int	resultat;
	int	sign;

	index = 0;
	resultat = 0;
	sign = 1;
	while ((nptr[index] >= 9 && nptr[index] <= 13) || nptr[index] == 32)
	{
		index++;
	}
	if (nptr[index] == '+' || nptr[index] == '-')
	{
		if (nptr[index] == '-')
			sign = -sign;
		index++;
	}
	while (nptr[index] >= '0' && nptr[index] <= '9')
	{
		resultat = resultat * 10 + (nptr[index] - 48);
		index++;
	}
	return (resultat * sign);
}

/*int	main(void)
{
	char s1[] = ""; // 0
	char s2[] = "0"; //0
	char s3[] = "42"; //42
	char s4[] = "-42"; //-42
	char s5[] = "\t\n\v\f\r 256"; //256
	char s6[] = " ---+--+1234ab567"; //0
	char s7[] = "-00000123x45"; // -123
	char s8[] = "+1265iuwergweRU"; // 1265
	char s9[] = "+iuwergweRU"; // 0
	
	printf("s1 = %d\n", ft_atoi(s1));
	printf("s2 = %d\n", ft_atoi(s2));
	printf("s3 = %d\n", ft_atoi(s3));
	printf("s4 = %d\n", ft_atoi(s4));
	printf("s5 = %d\n", ft_atoi(s5));
	printf("s6 = %d\n", ft_atoi(s6));
	printf("s7 = %d\n", ft_atoi(s7));
	printf("s8 = %d\n", ft_atoi(s8));
	printf("s9 = %d\n", ft_atoi(s9));
}*/
