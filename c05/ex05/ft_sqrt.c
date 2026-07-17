/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/12 19:51:53 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/15 07:46:39 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	guess;
	int	next;

	if (nb <= 0)
		return (0);
	if (nb == 0 || nb == 1)
		return (nb);
	next = (guess + nb / guess) / 2;
	while (next < guess)
	{
		guess = next;
		next = (guess + nb / guess) / 2;
	}
	if (guess == nb)
		return (guess);
	return (0);
}
