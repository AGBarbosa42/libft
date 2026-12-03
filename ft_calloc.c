/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asoares <asoares@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:59:22 by asoares           #+#    #+#             */
/*   Updated: 2026/12/03 15:30:38 by asoares          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t			i;
	unsigned char	*temp;

	i = 0;
	if (nmemb == 0 || size == 0)
		return (malloc(0));
	if (nmemb > SIZE_MAX / size)
	{
		return (NULL);
	}
	temp = (unsigned char *)malloc(nmemb * size);
	if (!temp)
		return (NULL);
	while (i < (nmemb * size))
	{
		temp[i] = '\0';
		i++;
	}
	return (temp);
}
