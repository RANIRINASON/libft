/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aranirin <aranirin@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 15:44:15 by aranirin          #+#    #+#             */
/*   Updated: 2026/02/07 15:44:15 by aranirin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_charset(char c, const char *set)
{
	while (*set)
	{
		if (*set == c)
		{
			return (1);
		}
		set++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int				lcount;
	int				rcount;
	int				i;
	char			*malstrim;

	if (!s1 || !set)
		return (NULL);
	lcount = 0;
	while (s1[lcount] && ft_charset(s1[lcount], set))
		lcount ++;
	rcount = ft_strlen(s1) - 1;
	while (rcount > lcount && ft_charset(s1[rcount], set))
		rcount--;
	malstrim = malloc(sizeof(char) * (rcount - lcount + 2));
	if (!malstrim)
		return (NULL);
	i = 0;
	while (s1[lcount + i] && lcount + i < rcount + 1)
	{
		malstrim[i] = s1[lcount + i];
		i++;
	}
	malstrim[i] = '\0';
	return (malstrim);
}
