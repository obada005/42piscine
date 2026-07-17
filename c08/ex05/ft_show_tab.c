/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_show_tab.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/11 23:38:06 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/12 01:08:05 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"
#include <unistd.h>
#include <stddef.h>

// a function to put on character on stdout
static void	ft_putchar(char c)
{
	write(1, &c, 1);
}

/* a function to return the absolute value of an int
 * the edge case of INT_MIN isn't handled
 */
static int	ft_abs(int n)
{
	if (n < 0)
		return (-n);
	return (n);
}

// recursive way to put a number in order to avoid reverse putting
static void	putnbr(int n)
{
	if (n != 0)
	{
		putnbr(ft_abs(n / 10));
		ft_putchar(n % 10 + '0');
	}
}

// a function to put any number of base ten to stdout
static void	ft_putnbr(int nb)
{
	if (nb < 0)
		write(1, "-", 1);
	putnbr(ft_abs(nb / 10));
	ft_putchar(ft_abs(nb % 10) + '0');
}

void	ft_show_tab(struct s_stock_str *par)
{
	int	i;

	i = 0;
	while (par[i].str != NULL)
	{
		write(1, par[i].str, par[i].size);
		write(1, "\n", 1);
		ft_putnbr(par[i].size);
		write(1, "\n", 1);
		write(1, par[i].copy, par[i].size);
		write(1, "\n", 1);
		i++;
	}
}

/*#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int	main(int argc, char **argv)
{
	t_stock_str	*set;
	int	i;

	if (argc <= 2)
	{
		printf("Input error!\n");
		return (1);
	}
	set = ft_strs_to_tab(argc - 1, argv + 1);
	ft_show_tab(set);
	i = 0;
	while (set[i].str != NULL)
	{
		free(set[i].copy);
		i++;
	}
	free(set);
	printf("%lu\n", sizeof(t_stock_str));
	printf("%lu\n", sizeof(t_stock_str *));
	printf("%lu\n", sizeof(*set));
	return (0);
}*/
