/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asoares <asoares@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:07:11 by asoares           #+#    #+#             */
/*   Updated: 2026/12/03 15:35:19 by asoares          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*x;
	size_t	i;
	size_t	j;

	if (!s1 || !s2)
		return (NULL);
	x = malloc((ft_strlen(s1) + ft_strlen(s2) + 1) * sizeof(char));
	if (!x)
		return (NULL);
	i = 0;
	while (s1[i])
	{
		x[i] = s1[i];
		i++;
	}
	j = 0;
	while (s2[j])
	{
		x[i + j] = s2[j];
		j++;
	}
	x[i + j] = '\0';
	return (x);
}
