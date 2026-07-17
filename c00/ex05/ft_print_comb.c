/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 19:49:08 by abalsayy          #+#    #+#             */
/*   Updated: 2026/06/18 20:08:41 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

static void	ft_putchar(char c)
{
	write(1, &c, 1);
}

static void	print_comb(char d0, char d1, char d2)
{
	while (d0 < '7')
	{
		while (d1 < '9')
		{
			while (d2 <= '9')
			{
				ft_putchar(d0);
				ft_putchar(d1);
				ft_putchar(d2);
				write(1, ", ", 2);
				d2++;
			}
			d1++;
			d2 = d1 + 1;
		}
		d0++;
		d1 = d0 + 1;
		d2 = d1 + 1;
	}
	ft_putchar(d0);
	ft_putchar(d1);
	ft_putchar(d2);
	ft_putchar('\n');
}

void	ft_print_comb(void)
{
	print_comb('0', '1', '2');
}
