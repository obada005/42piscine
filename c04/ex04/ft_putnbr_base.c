/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/26 21:00:18 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/03 23:56:43 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stddef.h>

// a function to locate the first occurance of a character in a c-string
static char	*ft_strchr(const char *s, int c)
{
	while (*s != '\0')
	{
		if (*s == (unsigned char)c)
			return ((char *)s);
		s++;
	}
	if ((unsigned char)c == '\0')
		return ((char *)s);
	return (NULL);
}

// a function to determine the length of a c-string
static int	ft_strlen(char *str)
{
	char	*p;

	p = str;
	while (*p != '\0')
		p++;
	return (p - str);
}

/* a function to make sure that the base argument is valid.
 * first, it examines the length of the base since no numbering system has
 * 	less than two symbols.
 * second, it examines the signs.
 * third, it examines the duplication of symbols in base.
 */
static int	valid_base(char *s)
{
	if (ft_strlen(s) < 2)
		return (0);
	if (ft_strchr(s, '+') || ft_strchr(s, '-'))
		return (0);
	while (*s != '\0')
	{
		if (ft_strchr(s + 1, *s))
			return (0);
		s++;
	}
	return (1);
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

// a recursive function to put a number of base `b`
static void	rec_put(int n, char *b, int l)
{
	if (n != 0)
	{
		rec_put(n / l, b, l);
		write(1, &b[n % l], 1);
	}
}

// a function to put an integer number on stdout in a specified base.
void	ft_putnbr_base(int nbr, char *base)
{
	int	len;

	if (!valid_base(base))
		return ;
	if (nbr < 0)
		write(1, "-", 1);
	len = ft_strlen(base);
	rec_put(ft_abs(nbr / len), base, len);
	write(1, &base[ft_abs(nbr % len)], 1);
}
