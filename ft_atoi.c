/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dolaniya <dolaniya@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 18:37:47 by dolaniya          #+#    #+#             */
/*   Updated: 2025/11/19 05:44:36 by dolaniya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	get_sign(const char *nptr, int *i)
{
	int	sign;

	sign = 1;
	while (nptr[*i] == ' ' || (nptr[*i] >= 9 && nptr[*i] <= 13))
		*i += 1;
	if (nptr[*i] == '-' || nptr[*i] == '+')
	{
		if (nptr[*i] == '-')
			sign = -1;
		*i += 1;
	}
	return (sign);
}

int	ft_atoi(const char *nptr)
{
	long	num;
	int		sign;
	int		i;

	num = 0;
	i = 0;
	sign = get_sign(nptr, &i);
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		if (num > (LONG_MAX - (nptr[i] - '0')) / 10)
		{
			if (sign == 1)
				return (INT_MAX);
			return (INT_MIN);
		}
		num = num * 10 + (nptr[i] - '0');
		i++;
	}
	return ((int)(num * sign));
}

// int	ft_atoi(const char *nptr)
// {
// 	long	num;
// 	int		sign;
// 	int		i;

// 	num = 0;
// 	sign = 1;
// 	i = 0;
// 	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
// 		i++;
// 	if (nptr[i] == '-' || nptr[i] == '+')
// 	{
// 		if (nptr[i] == '-')
// 			sign = -1;
// 		i++;
// 	}
// 	while (nptr[i] >= '0' && nptr[i] <= '9')
// 	{
// 		if (num > (LONG_MAX - (nptr[i] - '0')) / 10)
// 		{
// 			if (sign == 1)
// 				return (INT_MAX);
// 			else
// 				return (INT_MIN);
// 		}
// 		num = num * 10 + (nptr[i] - '0');
// 		i++;
// 	}
// 	return ((int)(num * sign));
// }

// int main()
// {
//     char q;
//     q = "   -+--43521";
//     printf("%d\n", atoi("   -4 3fd521"));
//     printf("%d\n", ft_atoi("   -4 3fd521"));
//     return 0;
// }

// int main()
// {
//     char *inputs[] = {
//         "   -4 3fd521",
//         "   +123abc",
//         "--123",
//         "+-42",
//         "   00123",
//         "  +0000",
//         "",
//         "abc123",
//         "  - 123", // space between '-' and digit
//         NULL
//     };

//     for (int i = 0; inputs[i] != NULL; i++)
//     {
//         printf("Input: \"%s\"\n", inputs[i]);
//         printf("  atoi:    %d\n", atoi(inputs[i]));
//         printf("  ft_atoi: %d\n\n", ft_atoi(inputs[i]));
//     }
//     return 0;
// }
