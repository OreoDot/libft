/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dolaniya <dolaniya@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 01:55:51 by dolaniya          #+#    #+#             */
/*   Updated: 2025/11/19 03:25:53 by dolaniya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*pre;
	unsigned char	*post;

	post = (unsigned char *)dest;
	pre = (unsigned char *)src;
	if (!dest && !src)
		return (NULL);
	while (n--)
	{
		*post++ = *pre++;
	}
	return (dest);
}

//#include <stdio.h>
//#include <string.h>

//void	*ft_memcpy(void *dest, const void *src, size_t n);

// int	main(void)
// {
// 	char	src[] = "Hello, world!";
// 	char	dest[20];
//     printf("Copied string: %s\n", dest);

// 	ft_memcpy(dest, src, 6);
// 	dest[6] = '\0';
// 	printf("Copied string: %s\n", dest);

// 	return (0);
// }
