/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aranirin <aranirin@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 07:36:06 by aranirin          #+#    #+#             */
/*   Updated: 2026/02/07 15:38:50 by aranirin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *destination, const void *source, size_t size)
{
	unsigned char		*d;
	unsigned char		*s;
	size_t				i;

	d = (unsigned char *)destination;
	s = (unsigned char *)source;
	if (destination == source || size == 0)
		return (destination);
	if (d > s && d < s + size)
	{
		while (size --)
		{
			d[size] = s[size];
		}
		return (destination);
	}
	i = 0;
	while (i < size)
	{
		d[i] = s[i];
		i++;
	}
	return (destination);
}
