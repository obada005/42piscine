/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/05 14:00:48 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/11 14:53:50 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>
#include <stddef.h>

int	valid_base(char *s);
int	ft_strlen(char *str);
int	ft_isspace(int c);
int	ft_atoi_base(char *str, char *base);

/* a function to return the absolute value of an int
 * the edge case of INT_MIN isn't handled
 */
int	ft_abs(int n)
{
	if (n < 0)
		return (-n);
	return (n);
}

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

static int	count_dig(int n, int len)
{
	int	dig;

	dig = 0;
	if (n < 0)
		dig++;
	while (n != 0)
	{
		dig++;
		n /= len;
	}
	return (dig);
}

// a function to put an integer number on stdout in a specified base.
static char	*ft_putnbr_base(int nbr, char *base)
{
	int		len;
	char	*str;
	int		i;

	len = ft_strlen(base);
	i = count_dig(nbr, len);
	str = (char *)malloc((i + 1) * sizeof(char));
	str[i] = '\0';
	if (nbr < 0)
		str[0] = '-';
	if (nbr == 0)
		str[i++] = '0';
	while (nbr != 0)
	{
		str[--i] = base[ft_abs(nbr % len)];
		nbr /= len;
	}
	return (str);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	char	*res;
	int		n;

	if (!valid_base(base_from) || !valid_base(base_to))
		return (NULL);
	n = ft_atoi_base(nbr, base_from);
	res = ft_putnbr_base(n, base_to);
	return (res);
}

/*#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int	main(int argc, char **argv)
{
	char	*s;

	if (argc != 4)
	{
		printf("Input error!\n");
		return (1);
	}
	s = ft_convert_base(argv[1], argv[2], argv[3]);
	if (s)
	{
		printf("%s\n", s);
		free(s);
	}
	else
		printf("returned null\n");
	return (0);
}*/
