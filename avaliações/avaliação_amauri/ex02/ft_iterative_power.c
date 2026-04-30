/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amalmeid <amalmeid@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 23:56:12 by amalmeid          #+#    #+#             */
/*   Updated: 2026/04/24 00:15:43 by amalmeid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int power)
{
	int	acc;

	acc = 1;
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	while (power > 0)
	{
		acc *= nb;
		power--;
	}
	return (acc);
}
/* #include <stdio.h>

int main(void)
{
	int	result;

	result = ft_iterative_power(5, 3);
	printf("5 elevado a 3 = %d\n", result);
	return (0);
} */