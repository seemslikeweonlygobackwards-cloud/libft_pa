/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mavanesy <mavanesy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 23:40:20 by mavanesy          #+#    #+#             */
/*   Updated: 2026/02/19 02:02:24 by mavanesy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*i;
	unsigned char	*j;
	size_t			m;

	i = (unsigned char *)src;
	j = (unsigned char *)dest;
	if (dest > src)
	{
		while (n--)
		{
			j[n] = i[n];
		}
		return (dest);
	}
	if (src > dest)
	{
		m = 0;
		while (m < n)
		{
			j[m] = i[m];
			m++;
		}
	}
	return (dest);
}
