/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dolaniya <dolaniya@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 02:03:21 by dolaniya          #+#    #+#             */
/*   Updated: 2025/11/19 06:00:25 by dolaniya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	l1;
	size_t	l2;
	char	*res;
	size_t	i;
	size_t	j;

	if (!s1 || !s2)
		return (NULL);
	l1 = ft_strlen(s1);
	l2 = ft_strlen(s2);
	res = (char *)malloc(l1 + l2 + 1);
	if (!res)
		return (NULL);
	i = 0;
	while (i < l1)
	{
		res[i] = s1[i];
		i++;
	}
	j = 0;
	while (j < l2)
		res[i++] = s2[j++];
	res[i] = '\0';
	return (res);
}

// char *ft_strjoin(char const *s1, char const *s2)
// {
// 	size_t first;
// 	size_t second;

// 	first = ft_strlen(s1);
// 	second = ft_strlen(s2);

// 	char *new;
// 	new = (char *)malloc(first + second + 1);

// 	if (!new)
// 		return (NULL);

// 	char *new2;

// 	new2 = new;

// 	while (*s1)
// 	{
// 		*new2++ = *s1++;
// 	}

// 	while (*s2)
// 	{
// 		*new2++ = *s2++;
// 	}

// 	*new2 = '\0';
// 	return (new);
// }

// int main(void)
// {
//     char *join = ft_strjoin("mama ", "Biggy");
//     printf("%s\n", join);
//     free(join);
// }
