/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/05 13:58:44 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/06 19:06:18 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static size_t	ft_strlen(char *str)
{
	int	len;

	len = 0;
	while (str[len] != '\0')
		len++;
	return (len);
}

static size_t	get_size(int ele, int sep_l, char **wrds)
{
	size_t	total;

	total = (ele - 1) * sep_l;
	while (ele--)
		total += ft_strlen(wrds[ele]);
	return (total);
}

static char	*ft_stpcpy(char *dest, char *src)
{
	size_t	i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest + i);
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

/* what algorithm do u think about?
 */
char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*str;
	char	*p;
	int		i;

	if (size == 0)
		return ((char *)malloc(1));
	str = (char *)malloc(sizeof(char *)
			* get_size(size, ft_strlen(sep), strs) + 1);
	if (!str)
		return (NULL);
	i = 0;
	p = str;
	while (--size)
	{
		p = ft_stpcpy(p, strs[i++]);
		p = ft_stpcpy(p, sep);
	}
	ft_strlcpy(p, strs[i], ft_strlen(strs[i]) + 1);
	return (str);
}

/*#include <string.h>
#include <stdio.h>

int	main(int argc, char **argv)
{
	char	*s;

	s = ft_strjoin(argc, argv, ",");
	printf("%s\n", s);
	printf("%d\n", ft_strlen(s));
	free(s);
	return (0);
}*/
