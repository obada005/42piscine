/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/05 14:01:48 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/10 00:12:27 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

int		ft_abs(int n);
char	*ft_strchr(const char *s, int c);

// a function to determine the length of a c-string
int	ft_strlen(char *str)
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

int	ft_isspace(int c)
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
int	valid_base(char *s)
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
int	ft_atoi_base(char *str, char *base)
{
	int		res;
	int		sign;
	int		len;
	char	*p;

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
