/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/26 01:06:02 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/03 23:32:06 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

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
void	ft_putnbr(int nb)
{
	if (nb < 0)
		write(1, "-", 1);
	putnbr(ft_abs(nb / 10));
	ft_putchar(ft_abs(nb % 10) + '0');
}
