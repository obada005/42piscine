/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/11 21:10:59 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/11 21:32:53 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "ft_abs.h"
#include <limits.h>

int	main(int argc, char **argv)
{
	long	d;

	if (argc != 2)
	{
		printf("Input error!\n");
		return (1);
	}
	d = ABS((long)atoi(argv[1]));
	printf("%ld\n", d);
	printf("%d\n", INT_MIN);
	return (0);
}
