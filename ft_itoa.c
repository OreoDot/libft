/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dolaniya <dolaniya@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 01:53:41 by dolaniya          #+#    #+#             */
/*   Updated: 2025/11/19 03:14:10 by dolaniya         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	to_positive(long *nbr)
{
	if (*nbr < 0)
	{
		*nbr = -*nbr;
		return (1);
	}
	return (0);
}

static int	ft_len(long nbr)
{
	int	i;

	i = 0;
	if (nbr == 0)
		return (1);
	while (nbr > 0)
	{
		nbr = nbr / 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	long	num;
	int		sign;
	int		length;
	char	*ptr;
	int		i;

	num = n;
	sign = to_positive(&num);
	length = ft_len(num) + sign;
	ptr = (char *)malloc(length + 1);
	if (!ptr)
		return (NULL);
	ptr[length] = '\0';
	if (n == 0)
		ptr[0] = '0';
	i = length - 1;
	while (num > 0)
	{
		ptr[i--] = (num % 10) + '0';
		num = num / 10;
	}
	if (sign == 1)
		ptr[0] = '-';
	return (ptr);
}

// static int to_positive(long *nbr)
// {
//     if (*nbr < 0)
//     {
//         *nbr = -*nbr;
//         return(1);
//     }
//     return (0);
// }
// #include <stdio.h>
// static int ft_len(long nbr)
// {
//     int i;
//     i = 0;
//     if (nbr == 0)
//         return(1);

//     if (nbr < 0)
//     {
//         nbr = -nbr;
//     }

//     while (nbr > 0)
//     {
//         nbr = nbr/10;
//         i++;
//     }
//     return (i);
// }

// char *ft_itoa(int n)
// {
//     long num;
//     int sign;
//     int length;
//     char *ptr;
//     int i;

//     num = n;
//     sign = to_positive(&num);
//     length = ft_len(num) + sign;
//     i = length - 1;

//     if (num == 0)
//         return ("0");

//     ptr = (char *) malloc(length + 1);

//     if (!ptr)
//         return (NULL);
//     ptr[length] = '\0';
//     while (num > 0)
//     {
//         ptr[i] = (num % 10) + '0';
//         num = num / 10;
//         i--;
//     }
//     if (sign == 1)
//         ptr[0] = '-';
//     return (ptr);
// }
// #include <stdio.h>

// int main()
// {
//     printf("%s\n", ft_itoa(-175657));
// }
