/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asoares <asoares@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:01:22 by asoares           #+#    #+#             */
/*   Updated: 2026/12/03 15:35:08 by asoares          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_words(char const *s, char sep)
{
	int	count;
	int	in_word;

	count = 0;
	in_word = 0;
	while (*s)
	{
		if (*s != sep && in_word == 0)
		{
			in_word = 1;
			count++;
		}
		else if (*s == sep)
			in_word = 0;
		s++;
	}
	return (count);
}

static char	*word_writer(char const *s, char sep)
{
	char	*word;
	int		len;
	int		i;

	len = 0;
	i = 0;
	while (s[len] && s[len] != sep)
		len++;
	word = malloc((len + 1) * sizeof(char));
	if (!word)
		return (NULL);
	while (i < len)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

static void	free_all(char **arr, int nwords)
{
	int	i;

	i = 0;
	while (i < nwords)
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

static int	fill_result(char **result, const char *s, char sep)
{
	const char	*p;
	int			j;

	p = s;
	j = 0;
	while (*p)
	{
		while (*p == sep)
			++p;
		if (!*p)
			break ;
		result[j] = word_writer(p, sep);
		if (!result[j])
		{
			free_all(result, j);
			return (0);
		}
		while (*p && *p != sep)
			++p;
		++j;
	}
	result[j] = NULL;
	return (1);
}

char	**ft_split(char const *s, char sep)
{
	char	**result;
	int		words;

	if (!s)
		return (NULL);
	words = count_words(s, sep);
	result = malloc((words + 1) * sizeof(char *));
	if (!result)
		return (NULL);
	if (!fill_result(result, s, sep))
		return (NULL);
	return (result);
}
