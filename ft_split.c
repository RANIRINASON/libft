/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aranirin <aranirin@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 15:41:11 by aranirin          #+#    #+#             */
/*   Updated: 2026/02/07 15:41:11 by aranirin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_wc(char const *s, char c)
{
	int	wcounter;

	wcounter = 0;
	while (*s)
	{
		while (*s && *s == c)
			s++;
		if (*s)
			wcounter = wcounter + 1;
		while (*s != c && *s)
			s++;
	}
	return (wcounter);
}

char	*ft_neword(char const *s, char c)
{
	char			*wordcopyspace;
	int				wordlen;
	const char		*str;
	char			*wordcopied;

	wordlen = 0;
	while (*s && *s == c)
		s++;
	str = s;
	while (*s && *s != c)
	{
		wordlen++;
		s++;
	}
	wordcopyspace = (char *) malloc (sizeof (char) *(wordlen + 1));
	if (!wordcopyspace)
		return (0);
	wordcopied = wordcopyspace;
	while (*str && *str != c)
	{
		*wordcopyspace++ = *str++;
	}
	*wordcopyspace = '\0';
	return (wordcopied);
}

char	**ft_split(char const *s, char c)
{
	char	**sliptresult;
	int		wcounter;
	int		i;
	int		j;

	if (!s)
		return (NULL);
	wcounter = ft_wc(s, c);
	sliptresult = (char **)malloc(sizeof(char *) * (wcounter + 1));
	if (!sliptresult)
		return (0);
	i = 0;
	j = 0;
	while (i < wcounter)
	{
		while (s[j] != '\0' && s[j] == c)
			j++;
		sliptresult [i] = ft_neword(&s[j], c);
		while (s[j] != '\0' && s[j] != c)
			j++;
		i++;
	}
	sliptresult[i] = NULL;
	return (sliptresult);
}
