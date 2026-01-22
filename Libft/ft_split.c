/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvan-dor <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 12:13:17 by mvan-dor          #+#    #+#             */
/*   Updated: 2026/01/22 12:13:18 by mvan-dor         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_count_words(char const *s, char c)
{
	size_t	i;
	size_t	count;

	count = 0;
	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			count++;
		i++;
	}
	return (count);
}

unsigned int	ft_len_words(char const *s, char c)
{
	size_t	len;

	len = 0;
	while (s[len] != '\0' && s[len] != c)
		len++;
	return (len);
}

void	*ft_free_tab(char **tab, size_t i)
{
	while (i > 0)
	{
		i--;
		free(tab[i]);
	}
	free(tab);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;
	size_t	words;
	size_t	i;
	size_t	len;

	if (!s)
		return (NULL);
	tab = malloc((sizeof(char *)) * (ft_count_words(s, c) + 1));
	if (!tab)
		return (NULL);
	words = 0;
	i = 0;
	while (words < ft_count_words(s, c))
	{
		while (s[i] == c)
			i++;
		len = ft_len_words(&s[i], c);
		tab[words] = ft_substr(s, i, len);
		if (!tab[words])
			return (ft_free_tab(tab, words));
		i += len;
		words++;
	}
	tab[words] = NULL;
	return (tab);
}
