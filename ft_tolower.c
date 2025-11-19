/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dolaniya <dolaniya@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 02:11:33 by dolaniya          #+#    #+#             */
/*   Updated: 2025/11/19 04:14:41 by dolaniya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	unsigned char	uc;

	uc = (unsigned char)c;
	if (uc >= 65 && uc <= 90)
	{
		return (uc + 32);
	}
	else
		return (c);
}

// int main()
// {
//     printf("%c", ft_tolower('@'));
//     printf("\n");

//     printf("%c", tolower('@'));
//     printf("\n");
// }

// int	main(void)
// {
// 	int	i = 'A';
// 	while (i <= 'Z')
// 	{
// 		printf("%c -> %c | std: %c\n", i, ft_tolower(i), tolower(i));
// 		i++;
// 	}
// 	return (0);
// }
