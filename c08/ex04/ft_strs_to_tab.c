/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/11 23:36:27 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/12 01:03:02 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>
#include "ft_stock_str.h"

int	ft_strlen(char *str)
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

static char	*ft_strdup(char *src)
{
	char	*dst;
	size_t	size;

	size = ft_strlen(src) + 1;
	dst = (char *)malloc(sizeof(char) * size);
	if (!dst)
		return (NULL);
	ft_strlcpy(dst, src, size);
	return (dst);
}

static void	protect(t_stock_str *set, int num)
{
	while (num--)
		free(set[num].copy);
	free(set);
}

struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	int			i;
	t_stock_str	*set;

	set = (t_stock_str *)malloc(sizeof(t_stock_str) * (ac + 1));
	if (!set)
		return (NULL);
	set[ac].str = NULL;
	i = 0;
	while (i < ac)
	{
		set[i].str = av[i];
		set[i].size = ft_strlen(av[i]);
		set[i].copy = ft_strdup(av[i]);
		if (!set[i].copy)
		{
			protect(set, i);
			return (NULL);
		}
		i++;
	}
	return (set);
}
