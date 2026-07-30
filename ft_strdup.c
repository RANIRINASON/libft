/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aranirin <aranirin@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 15:42:02 by aranirin          #+#    #+#             */
/*   Updated: 2026/02/07 15:42:02 by aranirin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	len;
	char	*cp;
	char	*ret;

	len = ft_strlen((char *)s);
	cp = (char *)malloc(sizeof (char) * (len + 1));
	if (!cp)
		return (0);
	ret = cp;
	while (*s)
	{
		*cp++ = *s++;
	}
	*cp = '\0';
	return (ret);
}
