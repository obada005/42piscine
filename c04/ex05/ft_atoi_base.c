/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/03 23:58:54 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/06 21:30:36 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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

static int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (2048);
	return (0);
}

static int	ft_isspace(int c)
{
	return ((c >= 9 && c <= 13) || c == 32);
}

static void	determine_sign(char **c, int *f)
{
	while (**c == '-' || **c == '+')
	{
		if (**c == '-')
			*f = 1;
		else
			*f = 0;
		(*c)++;
	}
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

// a function to convert a c-string from a specified base into an integer
// the function should be of type ssize, so if there's an error, a negative
// 	value indicates it
int	ft_atoi_base(char *str, char *base)
{
	int		res;
	int		sign;
	int		len;
	char	*p;

	if (!valid_base(base))
		return (0);
	res = 0;
	sign = 0;
	len = ft_strlen(base);
	while (ft_isspace(*str))
		str++;
	determine_sign(&str, &sign);
	while (*str != '\0')
	{
		p = ft_strchr(base, *str);
		if (!p)
			break ;
		res *= len;
		res += p - base;
		str++;
	}
	if (sign)
		return (-res);
	return (res);
}
