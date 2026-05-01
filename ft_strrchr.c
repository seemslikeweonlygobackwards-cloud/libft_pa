/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mavanesy <mavanesy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 20:16:25 by mavanesy          #+#    #+#             */
/*   Updated: 2026/03/03 19:22:21 by mavanesy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	char	*n;

	i = 0;
	n = NULL;
	while (s[i])
	{
		if (s[i] == (unsigned char)c)
		{
			n = (char *)s + i;
		}
		i++;
	}
	if ((unsigned char)c == '\0')
		return ((char *)s + i);
	return (n);
}
