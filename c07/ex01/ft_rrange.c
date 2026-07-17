/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rrange.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/05 13:57:04 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/06 12:50:20 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static void	fill_arr(int size, int init, int *arr)
{
	int	i;

	i = 0;
	while (size--)
	{
		arr[i] = init--;
		i++;
	}
}

int	*ft_rrange(int min, int max)
{
	int	*arr;
	int	size;

	size = max - min;
	if (size <= 0)
		return (NULL);
	arr = (int *)malloc(size * sizeof(int));
	if (!arr)
		return (NULL);
	fill_arr(size, max - 1, arr);
	return (arr);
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
	size = atoi(argv[2]) - atoi(argv[1]);
	n = ft_rrange(atoi(argv[1]), atoi(argv[2]));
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
