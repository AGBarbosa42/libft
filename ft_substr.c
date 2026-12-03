/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asoares <asoares@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:03:09 by asoares           #+#    #+#             */
/*   Updated: 2026/12/03 15:35:42 by asoares          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	len_s;
	size_t	x;
	char	*p;
	size_t	i;

	if (s == NULL)
		return (NULL);
	len_s = ft_strlen (s);
	i = 0;
	if (start >= len_s || len == 0)
		return (ft_strdup(""));
	if (len_s - start > len)
		x = len;
	else
		x = len_s - start;
	p = malloc((x + 1) * sizeof(char));
	if (!p)
		return (NULL);
	while (i < x)
	{
		p[i] = s[start + i];
		i++;
	}
	p[i] = '\0';
	return (p);
}
