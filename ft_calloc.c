/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dolaniya <dolaniya@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 01:49:46 by dolaniya          #+#    #+#             */
/*   Updated: 2025/11/19 07:54:58 by dolaniya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	void	*ptr;

	if (size != 0 && count > (size_t)-1 / size)
		return (NULL);
	ptr = malloc(count * size);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, count * size);
	return (ptr);
}

// void	*ft_calloc(size_t count, size_t size)
// {
// 	void	*ptr;
// 	size_t	total;

// 	if (count != 0 && size > SIZE_MAX / count)
// 		return (NULL);
// 	total = count * size;
// 	ptr = malloc(total);
// 	if (ptr == NULL)
// 		return (NULL);
// 	ft_bzero(ptr, total);
// 	return (ptr);
// }
