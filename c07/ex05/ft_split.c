/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/05 14:02:40 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/11 14:56:36 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static int	ft_strlen(char *str)
{
	int	len;

	len = 0;
	while (str[len] != '\0')
		len++;
	return (len);
}

static unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	size_t	i;

	if (size == 0)
		return (ft_strlen(src));
	i = 0;
	while (i < size - 1 && src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (ft_strlen(src));
}

static int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	while (--n && *s1 != '\0' && *s1 != '\0')
	{
		if (*s1 != *s2)
			break ;
		s1++;
		s2++;
	}
	return (*s1 - *s2);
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

static size_t	count(char *s, char *del)
{
	size_t	num;

	num = 0;
	while (ft_strchr(del, *s))
		s++;
	while (*s != '\0')
	{
		if (!ft_strchr(del, *s))
		{
			s++;
			num++;
			while (*s && !ft_strchr(del, *s))
				s++;
		}
		else
			s++;
	}
	return (num);
}

static int	all_wrd(char **s, size_t i, char *start, size_t len)
{
	s[i] = (char *)malloc((len + 1) * sizeof(char));
	if (!s[i])
	{
		while (i--)
			free(s[i]);
		free(s);
		return (0);
	}
	else
		ft_strlcpy(s[i], start, len + 1);
	return (1);
}

static int	fill_set(char **set, char *str, char *del)
{
	size_t	i;
	char	*prev;

	i = 0;
	while (ft_strchr(del, *str))
		str++;
	prev = str;
	while (*str != '\0')
	{
		if (!ft_strchr(del, *str))
		{
			prev = str;
			str++;
			while (*str && !ft_strchr(del, *str))
				str++;
			if (!all_wrd(set, i++, prev, str - prev))
				return (0);
		}
		else
			str++;
	}
	return (1);
}

// this function remove any character from a specified character set
char	**ft_split(char *s, char *charset)
{
	char	**strset;
	size_t	wrds;

	wrds = count(s, charset);
	strset = (char **)malloc((wrds + 1) * sizeof(char *));
	if (!strset)
		return (NULL);
	if (!fill_set(strset, s, charset))
		return (NULL);
	strset[wrds] = NULL;
	return (strset);
}

/*#include <stdio.h>
#include <string.h>

int	main(int argc, char **argv)
{
	char	**set;
	int	i;

	if (argc != 3)
	{
		printf("Input error!\n");
		return (1);
	}
	i = 0;
	set = ft_split(argv[1], argv[2]);
	while (set[i] != NULL)
	{
		printf("%s\n", set[i]);
		i++;
	}
	i = 0;
	while (set[i] != NULL)
	{
		free(set[i]);
		i++;
	}
	free(set);
	return (0);
}*/
