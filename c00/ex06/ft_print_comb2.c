/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 20:06:23 by abalsayy          #+#    #+#             */
/*   Updated: 2026/06/18 21:47:25 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

static void	ft_putchar(char c)
{
	write(1, &c, 1);
}

static void	ft_putnum(int c)
{
	int		d;
	char	ch;

	if (c < 10)
	{
		ft_putchar('0');
		ft_putchar(c + '0');
	}
	else
	{
		d = 0;
		ch = c % 10;
		while (c > 9)
		{
			d++;
			c -= 10;
		}
		ft_putchar(d + '0');
		ft_putchar(ch + '0');
	}
}

void	ft_print_comb2(void)
{
	int	n0;
	int	n1;

	n0 = 0;
	n1 = 1;
	while (n0 < 98)
	{
		while (n1 <= 99)
		{
			ft_putnum(n0);
			write(1, " ", 1);
			ft_putnum(n1);
			write(1, ", ", 2);
			n1++;
		}
		n0++;
		n1 = n0 + 1;
	}
	ft_putnum(n0);
	write(1, ", ", 1);
	ft_putnum(n1);
	ft_putchar('\n');
}

int	main(void)
{
	ft_print_comb2();
	return (0);
}
