/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dolaniya <dolaniya@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 02:01:07 by dolaniya          #+#    #+#             */
/*   Updated: 2025/11/19 03:40:21 by dolaniya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	unsigned int	i;

	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == (char)c)
			return ((char *)&s[i]);
		i++;
	}
	if (s[i] == (char)c)
		return ((char *)&s[i]);
	return (NULL);
}

// #include <stdio.h>
// #include <string.h>

// int main(void)
// {
//     char s[] = "freasshow";
//     char *ptr = strchr(s, 'a');
//     printf("Result: %s\n", ptr);

//     char sq[] = "freasshow";
//     char *ptrq = ft_strchr(sq, 'a');
//     printf("Result: %s\n", ptrq);
// }
