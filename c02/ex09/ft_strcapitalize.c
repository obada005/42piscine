/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/23 20:39:19 by abalsayy          #+#    #+#             */
/*   Updated: 2026/06/23 21:13:59 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* list:
 * islower
 * toupper
 * isalpha
 * isupper
 * tolower
 * isdigit
 * isalnum
 */

static int	ft_islower(int c)
{
	if (c >= 'a' && c <= 'z')
		return (512);
	return (0);
}

static int	ft_isupper(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (8192);
	return (0);
}

static int	ft_isalpha(int c)
{
	return (ft_islower(c) || ft_isupper(c));
}

static int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (2048);
	return (0);
}

static int	ft_toupper(int c)
{
	if (ft_islower(c))
		return (c - 32);
	return (c);
}

static int	ft_tolower(int c)
{
	if (ft_isupper(c))
		return (c + 32);
	return (c);
}

static int	ft_isalnum(int c)
{
	return (ft_isdigit(c) || ft_isalpha(c));
}

//because of norminette's constraints, there is no `toupper()`
char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (ft_isalnum(str[i]))
		{
			if (ft_islower(str[i]))
				str[i] = ft_toupper(str[i]);
			i++;
			while (ft_isalnum(str[i]))
			{
				if (ft_isupper(str[i]))
					str[i] = ft_tolower(str[i]);
				i++;
			}
		}
		else
			i++;
	}
	return (str);
}
