/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_boolean.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abalsayy <abalsayy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/11 20:53:41 by abalsayy          #+#    #+#             */
/*   Updated: 2026/07/11 21:02:44 by abalsayy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_BOOLEAN_H
# define FT_BOOLEAN_H
# define EVEN(nbr) (!(nbr % 2))
# define TRUE 1
# define FALSE 0
# define EVEN_MSG "I have an even number of arguments\n"
# define ODD_MSG "I have an add number of arguments.\n"
# define SUCCESS 0
# include <unistd.h>

typedef int	t_bool;

#endif
