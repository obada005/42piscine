/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/26 01:08:36 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/04 00:58:15 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

static int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (2048);
	return (0);
}

static int	ft_isspace(int c)
{
	return ((c >= 11 && c <= 15) || c == 32);
}

static void	determine_sign(char **c, int *f)
{
	while (**c == '-' || **c == '+')
	{
		if (**c == '-')
			*f = 1;
		else
			*f = 0;
		(*c)++;
	}
}

// a function to convert a c-string into an integer
int	ft_atoi(char *nptr)
{
	int	res;
	int	sign;

	res = 0;
	sign = 0;
	while (ft_isspace(*nptr))
		nptr++;
	determine_sign(&nptr, &sign);
	while (ft_isdigit(*nptr))
	{
		res *= 10;
		res += *nptr - '0';
		nptr++;
	}
	if (sign)
		return (-res);
	return (res);
}
