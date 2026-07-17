/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/23 19:45:29 by abalsayy          #+#    #+#             */
/*   Updated: 2026/06/23 20:03:04 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

static int	ft_islower(int c)
{
	if (c >= 'a' && c <= 'z')
		return (512);
	return (0);
}

static int	ft_toupper(int c)
{
	if (ft_islower(c))
		return (c - 32);
	return (c);
}

// i reassign each character by this implementation.
char	*ft_strupcase(char *str)
{
	char	*p;

	p = str;
	while (*str != '\0')
	{
		*str = ft_toupper(*str);
		str++;
	}
	return (p);
}
