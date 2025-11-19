/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dolaniya <dolaniya@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 02:04:59 by dolaniya          #+#    #+#             */
/*   Updated: 2025/11/19 05:52:39 by dolaniya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t			len;
	unsigned int	i;

	len = 0;
	i = 0;
	while (src[len] != '\0')
		len++;
	if (size == 0)
		return (len);
	while (i < size - 1 && src[i] != '\0')
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (len);
}

// int main()
// {
//     const char before[] = "Daddyoo";
//     char after[] = "Mummy";

//     printf("%s\n", after);

//     printf("%zu\n", strlcpy(after, before, 4));
//     printf("%s\n", after);

//     printf("%zu\n", ft_strlcpy(after, before, 4));
//     printf("%s\n", after);
// }
