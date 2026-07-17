/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/05 13:57:47 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/06 12:49:34 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static void	fill_arr(int size, int init, int *arr)
{
	int	i;

	i = 0;
	while (size--)
	{
		arr[i] = init++;
		i++;
	}
}

static int	*ft_range(int min, int max)
{
	int	*arr;
	int	size;

	size = max - min;
	if (size <= 0)
		return (NULL);
	arr = (int *)malloc(size * sizeof(int));
	if (!arr)
		return (NULL);
	fill_arr(size, min, arr);
	return (arr);
}

int	ft_ultimate_range(int **range, int min, int max)
{
	*range = ft_range(min, max);
	if (!(*range))
		return (-1);
	return (max - min);
}

/*#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int	main(int argc, char **argv)
{
	int	*n;
	int	size;
	int	i;

	if (argc != 3)
	{
		printf("Input error!\n");
		return (1);
	}
	size = ft_ultimate_range(&n, atoi(argv[1]), atoi(argv[2]));
	if (!n)
		printf("Nothing filled!\n");
	else
	{
		i = 0;
		while (size--)
		{
			printf("%d ", n[i]);
			i++;
		}
		printf("\n");
		free(n);
	}
	return (0);
}*/
