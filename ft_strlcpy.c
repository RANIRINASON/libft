/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aranirin <aranirin@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 06:09:57 by aranirin          #+#    #+#             */
/*   Updated: 2026/02/07 15:42:59 by aranirin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	slen;
	size_t	i;

	i = 0;
	slen = ft_strlen((char *)src);
	if (size == 0)
	{
		return (slen);
	}
	while (*src != '\0' && i < size - 1)
	{
		*dest++ = *src++;
		i++;
	}
	*dest = '\0';
	return (slen);
}
