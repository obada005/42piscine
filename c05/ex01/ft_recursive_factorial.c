/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 12:01:31 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/12 16:39:21 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

static int	ft_fact(int n)
{
	if (n == 0)
		return (1);
	return (n * ft_recursive_factorial(n - 1));
}

int	ft_recursive_factorial(int nb)
{
	if (nb < 0)
		return (0);
	return (ft_fact(nb));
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
	printf("%d\n", ft_recursive_factorial(atoi(argv[1])));
	return (0);
}*/
