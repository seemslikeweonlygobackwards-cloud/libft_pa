/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mavanesy <mavanesy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 17:12:17 by mavanesy          #+#    #+#             */
/*   Updated: 2026/03/03 19:11:17 by mavanesy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*c;
	size_t	len;
	size_t	i;

	len = ft_strlen (s);
	c = malloc (len + 1);
	if (!c)
		return (NULL);
	i = 0;
	while (i <= len)
	{
		c[i] = s[i];
		i++;
	}
	return (c);
}
