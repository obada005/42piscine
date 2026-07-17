/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 19:44:19 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/12 19:51:26 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

static int	ft_recfib(int i)
{
	if (i == 0)
		return (0);
	if (i == 1)
		return (1);
	return (ft_recfib(i - 2) + ft_recfib(i - 1));
}

int	ft_fibonacci(int index)
{
	if (index < 0)
		return (-1);
	return (ft_recfib(index));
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
	printf("%d\n", ft_fibonacci(atoi(argv[1])));
	return (0);
}*/
