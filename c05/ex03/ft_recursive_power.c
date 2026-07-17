/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 12:01:31 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/12 17:16:40 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

static int	ft_recpow(int n, int p)
{
	if (p == 0)
		return (1);
	return (n * ft_recpow(n, p - 1));
}

int	ft_recursive_power(int nb, int power)
{
	if (power < 0)
		return (0);
	return (ft_recpow(nb, power));
}

/*#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int	main(int argc, char **argv)
{
	if (argc != 3)
	{
		printf("Input error!\n");
		return (1);
	}
	printf("%d\n", ft_recursive_power(atoi(argv[1]), atoi(argv[2])));
	return (0);
}*/
