/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aranirin <aranirin@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 06:39:01 by aranirin          #+#    #+#             */
/*   Updated: 2026/02/07 15:43:53 by aranirin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	size_t		i;
	char		*s;

	s = (char *)str;
	if (((unsigned char) c) == 0)
		return (s + ft_strlen(s));
	i = ft_strlen(s);
	while (i--)
	{
		if (s[i] == (unsigned char)c)
			return (s + i);
	}
	return (NULL);
}
