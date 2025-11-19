/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dolaniya <dolaniya@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 02:10:23 by dolaniya          #+#    #+#             */
/*   Updated: 2025/11/19 04:30:52 by dolaniya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*substr;
	size_t	s_len;
	size_t	i;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
		return (ft_strdup(""));
	if (len > s_len - start)
		len = s_len - start;
	substr = (char *)malloc(sizeof(char) * (len + 1));
	if (!substr)
		return (NULL);
	i = 0;
	while (i < len)
	{
		substr[i] = s[start + i];
		i++;
	}
	substr[i] = '\0';
	return (substr);
}

// char	*ft_substr(char const *s, unsigned int start, size_t len)
// {
//     char	*sub;
//     size_t	origlen;
//     size_t	i;

//     if (!s)
//         return (NULL);

//     origlen = strlen(s);

//     if (start >= origlen)
//         return(strdup(""));

//     if (len > origlen -start)
//         len = origlen - start;

//     sub = (char *)malloc(len + 1);

//     if (!sub)
//         return (NULL);

//     i = 0;
//     while (i < len && s[start + i])
//     {
//         sub[i] = s[start + i];
//         i++;
//     }
//     sub[i] = '\0';

//     return (sub);
// }
