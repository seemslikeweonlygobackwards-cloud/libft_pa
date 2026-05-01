/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mavanesy <mavanesy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 20:05:07 by mavanesy          #+#    #+#             */
/*   Updated: 2026/02/19 01:01:28 by mavanesy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*i;
	unsigned char	m;

	i = (unsigned char *)s;
	m = (unsigned char)c;
	while (n > 0)
	{
		*i = m;
		i++;
		n--;
	}
	return (s);
}
