/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/24 11:36:35 by abalsayy          #+#    #+#             */
/*   Updated: 2026/06/24 12:19:29 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

static void	ft_putchar(char c)
{
	write(1, &c, 1);
}

static int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (16384);
	return (0);
}

static int	gethex(int c)
{
	if (c > 9)
		return (c % 10 + 'a');
	return (c + '0');
}

void	ft_putstr_non_printable(char *str)
{
	while (*str)
	{
		if (!ft_isprint(*str))
		{
			ft_putchar('\\');
			ft_putchar(gethex(*str / 16));
			ft_putchar(gethex(*str % 16));
		}
		else
			ft_putchar(*str);
		str++;
	}
}
