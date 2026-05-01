/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mavanesy <mavanesy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 18:32:20 by mavanesy          #+#    #+#             */
/*   Updated: 2026/02/19 01:02:10 by mavanesy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	n_dest;
	unsigned int	n_src;
	unsigned int	i;

	i = 0;
	n_dest = ft_strlen(dest);
	n_src = ft_strlen(src);
	if (n_dest >= size)
		return (size + n_src);
	while ((n_dest + i) < size - 1 && src[i])
	{
		dest[n_dest + i] = src[i];
		i++;
	}
	dest[n_dest + i] = '\0';
	return (n_dest + n_src);
}
