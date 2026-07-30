/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aranirin <aranirin@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 07:52:07 by aranirin          #+#    #+#             */
/*   Updated: 2026/02/07 15:38:59 by aranirin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *p, int val, size_t size)
{
	unsigned char	*str;

	str = (unsigned char *)p;
	while (size > 0)
	{
		*str++ = (unsigned char) val;
		size--;
	}
	return (p);
}
