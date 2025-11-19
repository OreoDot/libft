/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dolaniya <dolaniya@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 02:00:38 by dolaniya          #+#    #+#             */
/*   Updated: 2025/11/19 06:31:58 by dolaniya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	word_count(char const *s, char c)
{
	size_t	i;
	size_t	count;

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

static void	free_all(char **arr, size_t j)
{
	while (j > 0)
	{
		j--;
		free(arr[j]);
	}
	free(arr);
}

static char	**fill(char **res, char const *s, char c, size_t wc)
{
	size_t	i;
	size_t	j;
	size_t	len;

	i = 0;
	j = 0;
	while (j < wc)
	{
		while (s[i] == c)
			i++;
		len = 0;
		while (s[i + len] && s[i + len] != c)
			len++;
		res[j] = ft_substr(s, i, len);
		if (!res[j])
			return (free_all(res, j), NULL);
		i += len;
		j++;
	}
	res[j] = NULL;
	return (res);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	size_t	wc;

	if (!s)
		return (NULL);
	wc = word_count(s, c);
	result = (char **)malloc((wc + 1) * sizeof(char *));
	if (!result)
		return (NULL);
	return (fill(result, s, c, wc));
}

// char	**ft_split(char const *s, char c)
// {
// 	char	**result;
// 	size_t	i;
// 	size_t	j;
// 	size_t	word_count;
// 	size_t	word_len;

// 	if (!s)
// 		return (NULL);
// 	word_count = 0;
// 	i = 0;
// 	while (s[i])
// 	{
// 		if (s[i] != c && (i == 0 || s[i - 1] == c))
// 			word_count++;
// 		i++;
// 	}
// 	result = (char **)malloc(sizeof(char *) * (word_count + 1));
// 	if (!result)
// 		return (NULL);
// 	i = 0;
// 	j = 0;
// 	while (j < word_count)
// 	{
// 		while (s[i] == c)
// 			i++;
// 		word_len = 0;
// 		while (s[i + word_len] && s[i + word_len] != c)
// 			word_len++;
// 		result[j] = ft_substr(s, i, word_len);
// 		if (!result[j])
// 		{
// 			while (j--)
// 				free(result[j]);
// 			free(result);
// 			return (NULL);
// 		}
// 		i += word_len;
// 		j++;
// 	}
// 	result[j] = NULL;
// 	return (result);
// }
