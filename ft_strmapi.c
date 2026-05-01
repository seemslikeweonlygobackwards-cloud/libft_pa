/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mavanesy <mavanesy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/27 19:49:06 by mavanesy          #+#    #+#             */
/*   Updated: 2026/03/03 18:34:45 by mavanesy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*mew;
	size_t	slen;
	size_t	i;

	if (!s)
		return (NULL);
	i = 0;
	slen = ft_strlen(s);
	mew = malloc (slen + 1);
	if (!mew)
		return (NULL);
	while (i < slen)
	{
		mew[i] = f(i, s[i]);
		i++;
	}
	mew[slen] = '\0';
	return (mew);
}
