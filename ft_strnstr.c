/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dolaniya <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 02:07:58 by dolaniya          #+#    #+#             */
/*   Updated: 2025/11/19 02:08:24 by dolaniya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	if (*little == '\0')
		return ((char *)big);
	i = 0;
	while (big[i] != '\0' && i < len)
	{
		j = 0;
		while (little[j] != '\0'
			&& i + j < len
			&& big[i + j] == little[j])
			j++;
		if (little[j] == '\0')
			return ((char *)&big[i]);
		i++;
	}
	return (NULL);
}

// int main(void) {
//     const char *big = "Foo Bar Baz";
//     const char *little = "Bar";
//     char *result;

//     // Example 1: len too small
//     result = strnstr(big, little, 4);
//     printf("Result 1: %s\n", result ? result : "NULL");

//     // Example 2: len large enough
//     result = strnstr(big, little, 10);
//     printf("Result 2: %s\n", result ? result : "NULL");

//     // Example 3: little empty string
//     result = strnstr(big, "", 5);
//     printf("Result 3: %s\n", result ? result : "NULL");

//     // Example 4: little not found
//     result = ft_strnstr(big, "XYZ", 10);
//     printf("Result 4: %s\n", result ? result : "NULL");

//     return 0;
// }
