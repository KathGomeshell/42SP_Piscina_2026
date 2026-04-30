/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/22 17:49:05 by gustdos-          #+#    #+#             */
/*   Updated: 2026/04/23 21:29:40 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_power(int nb, int power)
{
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	if (power == 1)
		return (nb);
	nb = nb * ft_recursive_power(nb, power - 1);
	return (nb);
}
#include <stdio.h>
int	main(void)
{
	int	base = 6;
	int	power = 2;
	printf("%d", ft_recursive_power(base, power));
	return (0);
}
