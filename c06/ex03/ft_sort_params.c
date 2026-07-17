/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/05 01:59:03 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/05 13:54:46 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

static int	ft_strlen(char *s)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
		i++;
	return (i);
}

static int	ft_strcmp(char *s1, char *s2)
{
	int	pos;

	pos = 0;
	while (s1[pos] != '\0' && s2[pos] != '\0')
	{
		if (s1[pos] != s2[pos])
			break ;
		pos++;
	}
	return (s1[pos] - s2[pos]);
}

static void	ft_sort_params(int size, char *strs[])
{
	int		bef;
	int		aft;
	int		idx;
	char	*tem;

	idx = 0;
	while (idx < size - 1)
	{
		aft = ++idx;
		bef = aft - 1;
		while (bef > -1 && aft > -1
			&& ft_strcmp(strs[bef], strs[aft]) > 0)
		{
			tem = strs[bef];
			strs[bef] = strs[aft];
			strs[aft] = tem;
			aft--;
			bef--;
		}
	}
}

static void	print_params(int size, char *strs[])
{
	int	i;

	i = 0;
	while (i < size)
	{
		write(1, strs[i], ft_strlen(strs[i]));
		write(1, "\n", 1);
		i++;
	}
}

int	main(int argc, char *argv[])
{
	ft_sort_params(argc - 1, argv + 1);
	print_params(argc - 1, argv + 1);
	return (0);
}
