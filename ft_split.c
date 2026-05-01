/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mavanesy <mavanesy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 15:45:05 by mavanesy          #+#    #+#             */
/*   Updated: 2026/03/03 18:33:10 by mavanesy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_word(char *s, char c, int i)
{
	int	j;

	j = 0;
	while (s[i] && s[i] != c)
	{
		i++;
		j++;
	}
	return (j);
}

static int	first_loop(char *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
			count++;
		i++;
	}
	return (count);
}

static int	second_loop(char **arr, char *s, char c)
{
	int		j;
	int		i;
	int		len;

	i = 0;
	j = 0;
	while (s[i])
	{
		if (s[i] != c && (i == 0 || s[i - 1] == c))
		{
			len = ft_word(s, c, i);
			arr[j] = malloc (len + 1);
			if (!arr[j])
				return (j);
			ft_strlcpy(arr[j], s + i, len + 1);
			j++;
			i = i + len;
		}
		else
			i++;
	}
	return (j);
}

char	**ft_split(char const *s, char c)
{
	int		count;
	int		check;
	int		fc;
	char	**arr;

	if (!s)
		return (NULL);
	count = first_loop((char *)s, c);
	arr = (char **)malloc((count + 1) * sizeof (char *));
	if (!arr)
		return (NULL);
	check = second_loop(arr, (char *)s, c);
	if (check < count)
	{
		fc = 0;
		while (fc < check)
		{
			free (arr[fc]);
			fc++;
		}
		free (arr);
		return (NULL);
	}
	arr[count] = NULL;
	return (arr);
}
