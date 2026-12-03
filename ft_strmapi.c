/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asoares <asoares@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:03:52 by asoares           #+#    #+#             */
/*   Updated: 2026/12/03 15:35:28 by asoares          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	len;
	size_t	i;
	char	*x;

	if (s == NULL || f == NULL)
		return (NULL);
	len = ft_strlen(s);
	x = malloc((len + 1) * sizeof(char));
	if (!x)
		return (NULL);
	i = 0;
	while (i < len)
	{
		x[i] = f((unsigned int)i, s[i]);
		i++;
	}
	x[len] = '\0';
	return (x);
}
