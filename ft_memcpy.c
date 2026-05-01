/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mavanesy <mavanesy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 23:20:31 by mavanesy          #+#    #+#             */
/*   Updated: 2026/03/03 19:05:30 by mavanesy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*i;
	unsigned char	*j;

	if (!dest && !src)
		return (NULL);
	i = (unsigned char *)src;
	j = (unsigned char *)dest;
	while (n > 0)
	{
		*j = *i;
		n--;
		i++;
		j++;
	}
	return (dest);
}
