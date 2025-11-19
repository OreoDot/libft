/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dolaniya <dolaniya@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 01:49:02 by dolaniya          #+#    #+#             */
/*   Updated: 2025/11/19 02:54:54 by dolaniya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*p;

	p = (unsigned char *)s;
	while (n--)
	{
		*p++ = '\0';
	}
}

// #include <stdio.h>
// #include <strings.h>

// int	main(void)
// {
// 	char	x[10] = "abcdef";

// 	printf("Before: %s\n", x);
// 	bzero(x, 3);
// 	printf("After:  %s\n", x);
// 	return (0);
// }
