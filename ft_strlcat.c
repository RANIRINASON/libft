/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aranirin <aranirin@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 08:40:42 by aranirin          #+#    #+#             */
/*   Updated: 2026/02/07 15:47:18 by aranirin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	dlen;
	size_t	slen;
	size_t	i;

	dlen = ft_strlen(dest);
	slen = ft_strlen ((char *)src);
	i = 0;
	if (size <= dlen)
		return (size + slen);
	while (dlen + i < size - 1 && *src != '\0')
	{
		dest[dlen + i] = *src;
		i++;
		src++;
	}
	dest[dlen + i] = '\0';
	return (dlen + slen);
}
