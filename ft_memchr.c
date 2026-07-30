/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aranirin <aranirin@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 07:07:14 by aranirin          #+#    #+#             */
/*   Updated: 2026/02/07 15:38:36 by aranirin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char		*str;
	unsigned char			comp;
	size_t					i;

	i = 0;
	str = (const unsigned char *)s;
	comp = (unsigned char) c;
	while (i < n)
	{
		if (*str == comp)
		{
			return ((void *)str);
		}
		str ++;
		i++;
	}
	return (0);
}
