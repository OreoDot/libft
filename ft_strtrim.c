/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dolaniya <dolaniya@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 02:09:49 by dolaniya          #+#    #+#             */
/*   Updated: 2025/11/19 04:29:12 by dolaniya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	end;
	char	*trimmed;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	end = ft_strlen(s1);
	while (end > start && ft_strchr(set, s1[end - 1]))
		end--;
	trimmed = ft_substr(s1, start, end - start);
	return (trimmed);
}

// char    *ft_strtrim(char const *s1, char const *set)
// {
//     size_t  start;
//     size_t  end;
//     char    *newalloc;
//     size_t  i;

//     if (!s1 || !set)
//         return (NULL);
//     start = 0;
//     end = ft_strlen(s1);
//     if (end == 0)
//     {
//         newalloc = malloc(1);
//         if (newalloc)
//             newalloc[0] = '\0';
//         return (newalloc);
//     }
//     end--;
//     while (s1[start] && ft_strchr(set, s1[start]))
//         start++;
//     while (end > start && ft_strchr(set, s1[end]))
//         end--;
//     if (start > end)
//     {
//         newalloc = malloc(1);
//         if (newalloc)
//             newalloc[0] = '\0';
//         return (newalloc);
//     }
//     newalloc = malloc(end - start + 2);
//     if (!newalloc)
//         return (NULL);
//     i = 0;
//     while (start <= end)
//         newalloc[i++] = s1[start++];
//     newalloc[i] = '\0';
//     return (newalloc);
// }

// char    *ft_strtrim(char const *s1, char const *set)
// {
//     size_t  start;
//     size_t  end;
//     char    *newalloc;
//     size_t  i;

//     if (!s1 || !set)
//         return (NULL);
//     start = 0;
//     end = ft_strlen(s1);
//     if (end == 0)
//         return (char *)malloc(1); // allocate 1 byte for empty string
//     end--; // last character index
//     while (s1[start] && ft_strchr(set, s1[start]))
//         start++;
//     while (end > start && ft_strchr(set, s1[end]))
//         end--;
//     newalloc = malloc((end - start + 2)); // +1 for null terminator
//     if (!newalloc)
//         return (NULL);
//     i = 0;
//     while (start <= end)
//         newalloc[i++] = s1[start++];
//     newalloc[i] = '\0';
//     return (newalloc);
// }
