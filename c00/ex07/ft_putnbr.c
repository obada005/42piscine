/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 21:56:13 by abalsayy          #+#    #+#             */
/*   Updated: 2026/06/18 22:35:28 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

static void	ft_putchar(char c)
{
	write(1, &c, 1);
}

static int	ft_abs(int n)
{
	if (n < 0)
		return (-n);
	return (n);
}

static void	putnbr(int n)
{
	if (n != 0)
	{
		putnbr(ft_abs(n / 10));
		ft_putchar(n % 10 + '0');
	}
}

void	ft_putnbr(int nb)
{
	if (nb < 0)
		write(1, "-", 1);
	putnbr(ft_abs(nb / 10));
	ft_putchar(ft_abs(nb % 10) + '0');
}
