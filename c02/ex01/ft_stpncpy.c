/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stpncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/23 19:08:33 by abalsayy          #+#    #+#             */
/*   Updated: 2026/06/25 19:27:19 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

char	*ft_stpncpy(char *dest, char *src, unsigned int n)
{
	size_t	i;
	char	*p;

	i = 0;
	while (src[i] != '\0' && n > 0)
	{
		dest[i] = src[i];
		i++;
		n--;
	}
	p = &dest[i];
	while (n > 0)
	{
		dest[i] = '\0';
		i++;
		n--;
	}
	return (p);
}
