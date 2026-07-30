/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aranirin <aranirin@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 15:40:06 by aranirin          #+#    #+#             */
/*   Updated: 2026/02/07 15:40:06 by aranirin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	size_t	len;
	char	*output;

	if (!s)
	{
		return ;
	}
	output = s;
	len = 0;
	while (*s)
	{
		len++;
		s++;
	}
	write(fd, output, len);
	write(fd, "\n", 1);
}
