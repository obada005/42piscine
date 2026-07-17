/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/05 13:56:13 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/06 17:51:29 by abalsayy         ###   ########.fr       */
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

char	*ft_strdup(char *src)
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

/*#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void	*ft_print_memory(void *addr, unsigned int size);

int	main(int argc, char **argv)
{
	char	*s;

	if (argc != 2)
	{
		printf("Input error!\n");
		return (1);
	}
	s = ft_strdup(argv[1]);
	printf("Argv\n");
	ft_print_memory(argv[1], strlen(argv[1]));
	printf("Mine\n");
	ft_print_memory(s, ft_strlen(s));
	free(s);
	return (0);
}*/
