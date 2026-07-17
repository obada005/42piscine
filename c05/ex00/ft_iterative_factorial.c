/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 12:01:31 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/12 16:37:43 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	res;

	if (nb < 0)
		return (0);
	res = 1;
	while (nb)
	{
		res *= nb;
		nb--;
	}
	return (res);
}

/*#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int	main(int argc, char **argv)
{
	if (argc != 2)
	{
		printf("Input error!\n");
		return (1);
	}
	printf("%d\n", ft_iterative_factorial(atoi(argv[1])));
	return (0);
}*/
