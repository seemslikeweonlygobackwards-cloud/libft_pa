/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mavanesy <mavanesy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 16:30:31 by mavanesy          #+#    #+#             */
/*   Updated: 2026/03/03 19:29:42 by mavanesy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*c;
	size_t			i;

	if (nmemb == 0 || size == 0)
		return (malloc (0));
	if (nmemb > (size_t)-1 / size)
		return (NULL);
	i = 0;
	c = malloc(nmemb * size);
	if (!c)
		return (NULL);
	while (i < nmemb * size)
	{
		c[i] = 0;
		i++;
	}
	return (c);
}
