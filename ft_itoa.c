/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aranirin <aranirin@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 10:06:56 by aranirin          #+#    #+#             */
/*   Updated: 2026/02/16 20:07:59 by aranirin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*ft_swap(char *str)
{
	int		i;
	int		j;
	char	temp;

	i = 0;
	j = 0;
	while (str[j] != '\0')
		j++;
	j = j - 1;
	while (i < j)
	{
		temp = str[i];
		str[i] = str[j];
		str[j] = temp;
		i++;
		j--;
	}
	return (str);
}

static char	*lowcharted(char *changedstr, size_t size, long int nbr)
{
	char	*result;
	size_t	i;
	size_t	neg_size;

	i = 0;
	neg_size = size;
	if (nbr < 0)
	{
		neg_size = size - 1;
		nbr = -nbr;
	}
	while (neg_size--)
	{
		changedstr[i] = nbr % 10 + '0';
		nbr = nbr / 10;
		i++;
	}
	changedstr[i] = '-';
	i++;
	changedstr[i] = '\0';
	result = changedstr;
	return (result);
}

static char	*upcharted(char *changedstr, size_t size, long int nbr)
{
	char	*result;
	size_t	i;

	i = 0;
	while (size--)
	{
		changedstr[i] = nbr % 10 + '0';
		nbr = nbr / 10;
		i++;
	}
	changedstr[i] = '\0';
	result = changedstr;
	return (result);
}

static int	ft_lccount(long int n)
{
	int	ncounter;

	ncounter = 1;
	if (n < 0)
	{
		ncounter = ncounter + 1;
		n = -n;
	}
	while (n >= 10)
	{
		n = n / 10;
		ncounter++;
	}
	return (ncounter);
}

char	*ft_itoa(int n)
{
	size_t		numbincharlen;
	char		*changedstr;
	char		*result;
	char		*convres;
	long int	nbr;

	nbr = (long int)n;
	numbincharlen = ft_lccount(nbr);
	changedstr = (char *) malloc(sizeof(char) * (numbincharlen + 1));
	if (! changedstr)
		return (0);
	if (nbr < 0)
		result = lowcharted(changedstr, numbincharlen, nbr);
	else
		result = upcharted(changedstr, numbincharlen, nbr);
	convres = ft_swap(result);
	return (convres);
}
