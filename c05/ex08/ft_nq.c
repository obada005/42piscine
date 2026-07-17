/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_nq.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/05 17:23:11 by abalsayy          #+#    #+#             */
/*   Updated: 2026/06/06 14:19:02 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void	display(int num, int *q)
{
	int	m, n;

	for (m = 1; m <= num; m++)
	{
		for (n = 1; n <= num; n++)
			if (q[m] == n)
				printf("%d", n - 1);
	}
}

static int	safe_spot(int row, int col, int *q)
{
	int	lrow;

	lrow = 1;
	while (lrow <= row - 1)
	{
		if (q[lrow] == col || abs(q[lrow] - col) == abs(lrow - row))
			return (0);
		lrow++;
	}
	return (1);
}

static int	btq(int row, int max, int *q)
{
	int	count;
	int	col;

	count = 0;
	col = 1;
	while (col <= max)
	{
		if (safe_spot(row, col, q))
		{
			q[row] = col;
			if (row == max)
			{
				count++;
				display(max, q);
				printf("\n");
			}
			else
				count += btq(row + 1, max, q);
		}
		col++;
	}
	return (count);
}

int	ft_nq(int n)
{
	int	*queens;
	int	val_sol;

	if (n < 4 || n > 12)
		return (-1);
	queens = (int *)calloc(n + 1, sizeof(int));
	val_sol = btq(1, n, queens);
	free(queens);
	return (val_sol);
}

int	main(int argc, char **argv)
{
	if (argc != 2)
		return (1);
	printf("%d\n", ft_nq(atoi(argv[1])));
	return 0;
}
