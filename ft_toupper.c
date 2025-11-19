/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dolaniya <dolaniya@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 02:12:07 by dolaniya          #+#    #+#             */
/*   Updated: 2025/11/19 04:19:03 by dolaniya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	unsigned char	uc;

	uc = (unsigned char)c;
	if (uc >= 97 && uc <= 122)
	{
		return (uc - 32);
	}
	else
		return (c);
}

// #include <stdio.h>
// #include <ctype.h>

// int	ft_toupper(int c);

// int	main(void)
// {
// 	int	i;

// 	i = 0;
// 	while (i <= 127) // test full ASCII range
// 	{
// 		int my = ft_toupper(i);
// 		int std = toupper(i);

// 		if (my != std)
// 			printf("❌ Mismatch for '%c' (%d): mine=%c (%d), std=%c (%d)\n",
// 				i, i, my, my, std, std);
// 		i++;
// 	}
// 	printf("✅ All good if no mismatches above!\n");
// 	return (0);
// }
