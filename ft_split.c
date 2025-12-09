/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thiago <thiago@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 10:00:00 by twippel-          #+#    #+#             */
/*   Updated: 2025/12/03 19:25:14 by thiago           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_words(char *s, char c)
{
	int	count;
	int	in_word;

	count = 0;
	in_word = 0;
	while (*s)
	{
		if (*s != c && !in_word)
		{
			in_word = 1;
			count++;
		}
		else if (*s == c)
			in_word = 0;
		s++;
	}
	return (count);
}

static char	*get_next_word(char *s, char c, int *cursor)
{
	char	*next_word;
	int		len;
	int		i;

	len = 0;
	i = 0;
	while (s[*cursor] == c)
		(*cursor)++;
	while ((s[*cursor + len] != c) && s[*cursor + len])
		len++;
	next_word = malloc((size_t)len * sizeof(char) + 1);
	if (!next_word)
		return (NULL);
	while ((s[*cursor] != c) && s[*cursor])
		next_word[i++] = s[(*cursor)++];
	next_word[i] = '\0';
	return (next_word);
}

static void	*free_split(char **strs, int count)
{
	int	i;

	i = 0;
	while (i < count)
	{
		free(strs[i]);
		i++;
	}
	free(strs);
	return (NULL);
}

static char	**allocate_result(int words_count)
{
	char	**result;

	if (!words_count)
		exit(1);
	result = malloc(sizeof(char *) * (size_t)(words_count + 1));
	return (result);
}

char	**ft_split(char *s, char c)
{
	char	**result;
	int		words_count;
	int		cursor;
	int		i;

	i = 0;
	cursor = 0;
	words_count = count_words(s, c);
	result = allocate_result(words_count);
	if (!result)
		return (NULL);
	while (words_count-- > 0)
	{
		result[i] = get_next_word(s, c, &cursor);
		if (!result[i])
			return (free_split(result, i));
		i++;
	}
	result[i] = NULL;
	return (result);
}
