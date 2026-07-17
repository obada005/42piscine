/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_nqueens.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/06 14:24:57 by abalsayy          #+#    #+#             */
/*   Updated: 2026/06/06 21:38:57 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

static int	btq(int max, int *q)
{
	int	count;

	count = 0;
	while ()
	{
	}
	return (count);
}

int	ft_nqueens(int n)
{
	int	*queens;
	int		solutions;

	if (n < 4 || n > 12)
		return (-1);
	queens = (int *)calloc(n, sizeof(int));
	solutions = btq(n, queens);
	free(queens);
	return (solutions);
}
