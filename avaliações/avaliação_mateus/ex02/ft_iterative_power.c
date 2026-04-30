/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: masalaib <masalaib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 15:06:29 by masalaib          #+#    #+#             */
/*   Updated: 2026/04/12 15:23:07 by masalaib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int power)
{
	int	count;

	if (nb == 0 && power == 0)
		return (1);
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	count = 1;
	while (power > 0)
	{
		count *= nb;
		power--;
	}
	return (count);
}

#include <stdio.h>
int main() {
	printf("%d\n", ft_iterative_power(5, 3));
	printf("%d\n", ft_iterative_power(5, 2));
}
