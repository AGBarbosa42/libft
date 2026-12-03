/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asoares <asoares@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:00:34 by asoares           #+#    #+#             */
/*   Updated: 2026/12/03 15:35:38 by asoares          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	in_set(char a, char const *set)
{
	while (*set)
	{
		if (a == *set)
			return (1);
		set++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	size_t	l_trim;
	char	*x;

	start = 0;
	if (s1 == NULL || set == NULL)
		return (NULL);
	if (ft_strlen(s1) == 0)
		return (ft_strdup(""));
	else
		end = ft_strlen(s1) - 1;
	while (s1[start] && in_set(s1[start], set))
		start++;
	if (start > end)
		return (ft_strdup(""));
	while (end > start && in_set(s1[end], set))
		end--;
	l_trim = end - start + 1;
	x = malloc ((l_trim + 1) * sizeof(char));
	if (!x)
		return (NULL);
	ft_memcpy (x, s1 + start, l_trim);
	x[l_trim] = '\0';
	return (x);
}
