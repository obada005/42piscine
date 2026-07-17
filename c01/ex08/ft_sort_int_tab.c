/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 10:48:19 by abalsayy          #+#    #+#             */
/*   Updated: 2026/06/20 14:49:16 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//insertion sort
void	ft_sort_int_tab(int *tab, int size)
{
	int	out;
	int	in;

	out = 0;
	while (out < size - 1)
	{
		in = out;
		while (tab[in + 1] < tab[in])
		{
			ft_swap(&tab[in + 1], &tab[in]);
			in--;
		}
		out++;
	}
}
