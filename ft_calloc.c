/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aranirin <aranirin@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 08:01:41 by aranirin          #+#    #+#             */
/*   Updated: 2026/02/16 19:56:39 by aranirin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void		*calloc;

	if (size != 0 && (nmemb > (size_t) - 1 / size))
	{
		return (0);
	}
	if (nmemb * size == 0)
	{
		calloc = malloc (1);
		return (calloc);
	}
	calloc = malloc(nmemb * size);
	if (!calloc)
	{
		return (0);
	}
	ft_bzero(calloc, (nmemb * size));
	return (calloc);
}
