/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: masalaib <masalaib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 15:43:01 by masalaib          #+#    #+#             */
/*   Updated: 2026/04/12 15:47:41 by masalaib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	divisor;

	divisor = 1;
	while (divisor <= nb)
	{
		if ((nb / divisor) == divisor)
			return divisor;
		divisor++;
	}
	return (0);
}