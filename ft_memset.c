/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dolaniya <dolaniya@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 01:56:57 by dolaniya          #+#    #+#             */
/*   Updated: 2025/11/19 03:33:32 by dolaniya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*p;
	unsigned char	byte;

	p = (unsigned char *)s;
	byte = (unsigned char)c;
	while (n--)
	{
		*p++ = byte;
	}
	return (s);
}
// int main(void)
// {
//     char str[10];
//     printf("%s", (char *)ft_memset(str, 'a', 8));
// }
