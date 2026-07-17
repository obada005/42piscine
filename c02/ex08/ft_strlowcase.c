/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/23 19:45:29 by abalsayy          #+#    #+#             */
/*   Updated: 2026/06/23 20:38:24 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

static int	ft_isupper(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (8192);
	return (0);
}

static int	ft_tolower(int c)
{
	if (ft_isupper(c))
		return (c + 32);
	return (c);
}

// i reassign each character by this implementation.
char	*ft_strlowcase(char *str)
{
	char	*p;

	p = str;
	while (*str != '\0')
	{
		*str = ft_tolower(*str);
		str++;
	}
	return (p);
}
