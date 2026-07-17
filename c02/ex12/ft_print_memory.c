/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_memory.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/24 12:19:57 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/04 16:54:39 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

static void	ft_putstr_non_printable(unsigned char *str,
				unsigned int size);
static void	ft_putchar(int c);
static int	ft_isprint(int c);
static int	gethex(int c);
static int	ft_strlen(char *str);
static void	convert_hex(unsigned char *s, int len);
static void	viput(unsigned char *p, int len);
static void	pad_blank(unsigned char *s, int b, int a);
static char	*ft_strchr(const char *s, int c);
static int	valid_base(char *s);
static void	rec_put(unsigned long n, char *b, int l);
void		ft_putulnbr_base(unsigned long nbr, char *base);

void	*ft_print_memory(void *addr, unsigned int size)
{
	int				i;
	int				len;
	unsigned char	*p;

	i = 0;
	p = (unsigned char *)addr;
	while (i < size)
	{
		len = size - i;
		write(1, "0x", 2);
		ft_putulnbr_base((unsigned long)(p + i), "0123456789abcdef");
		write(1, ": ", 2);
		convert_hex(p + i, len);
		viput(p + i, len);
		i += 16;
		ft_putchar('\n');
	}
	return (addr);
}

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

// a recursive function to put a number of base `b`
static void	rec_put(unsigned long n, char *b, int l)
{
	if (n != 0)
	{
		rec_put(n / l, b, l);
		write(1, &b[n % l], 1);
	}
}

// a function to put an integer number on stdout in a specified base.
void	ft_putulnbr_base(unsigned long nbr, char *base)
{
	int	len;

	if (!valid_base(base))
		return ;
	len = ft_strlen(base);
	rec_put(nbr / len, base, len);
	write(1, &base[nbr % len], 1);
}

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

static void	convert_hex(unsigned char *s, int l)
{
	int	byte;
	int	all;

	if (l > 16)
		l = 16;
	byte = 0;
	all = 0;
	while (byte < l)
	{
		if (all % 3 != 2)
		{
			ft_putchar(gethex(s[byte] / 16));
			ft_putchar(gethex(s[byte] % 16));
			byte++;
		}
		else
			ft_putchar(' ');
		all++;
	}
	pad_blank(s, byte, all);
}

static void	pad_blank(unsigned char *s, int b, int a)
{
	while (b < 16)
	{
		if (a % 3 != 2)
		{
			ft_putchar(' ');
			ft_putchar(' ');
			b++;
		}
		else
			ft_putchar(' ');
		a++;
	}
	ft_putchar(' ');
}

static void	viput(unsigned char *p, int len)
{
	if (len > 16)
		ft_putstr_non_printable(p, 16);
	else
		ft_putstr_non_printable(p, len);
}

static int	ft_strlen(char *str)
{
	int	len;

	len = 0;
	while (str[len] != '\0')
		len++;
	return (len);
}

static void	ft_putchar(int c)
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

static void	ft_putstr_non_printable(unsigned char *str, unsigned int size)
{
	while (*str && size--)
	{
		if (!ft_isprint(*str))
			ft_putchar('.');
		else
			ft_putchar(*str);
		str++;
	}
}
