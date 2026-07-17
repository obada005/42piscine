/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 23:05:09 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/08 22:57:55 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

static void	ft_putchar(char c)
{
	write(1, &c, 1);
}

static void	init_nums(int nums[9], int size)
{
	while (size-- > 0)
		nums[size] = size;
}

static void	print_comb(int nums[9], int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		ft_putchar(nums[i] + '0');
		i++;
	}
}

/* function to print the rest possible combination of a number.
 * since the increment starts from the rightmost digit, the outer loop
 * 	prevents out-of-bound error.
 * the first inner loop ensures that a digit reaches its maximum value.
 * the second inner loop makes the other digits on the right incremented
 * 	by one then their left neighbour.
 */
static void	print_remainder(int nums[9], int col, int size)
{
	int	i;

	while (col >= 0)
	{
		while (nums[col] == (10 + col - size) && col >= 0)
			col--;
		if (col < 0)
			break ;
		nums[col]++;
		i = col;
		while (i++ < size - 1)
			nums[i] = nums[i - 1] + 1;
		col = size - 1;
		write(1, ", ", 2);
		print_comb(nums, size);
	}
}

// a function to print combination for number from 1 to 9
void	ft_print_combn(int n)
{
	int	nums[9];

	if (n > 9 || n < 1)
		return ;
	init_nums(nums, n);
	print_comb(nums, n);
	print_remainder(nums, n - 1, n);
	ft_putchar('\n');
}

/*#include <stdio.h>
#include <stdlib.h>

int	main(int argc, char **argv)
{
	if (argc != 2)
	{
		printf("Plz, provide a num!\n");
		return (1);
	}
	ft_print_combn(atoi(argv[1]));
	return (0);
}*/
