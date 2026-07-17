/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/11 21:34:54 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/11 21:39:04 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_point.h"
#include <stdio.h>

void	set_point(t_point *p)
{
	p->x = 42;
	p->y = 21;
}

int	main(void)
{
	t_point	point;

	set_point(&point);
	printf("x %d\n", point.x);
	printf("y %d\n", point.y);
	return (0);
}
