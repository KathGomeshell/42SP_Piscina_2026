/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amalmeid <amalmeid@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 23:49:58 by amalmeid          #+#    #+#             */
/*   Updated: 2026/04/24 00:15:56 by amalmeid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	acc;

	if (nb < 0)
		return (0);
	acc = 1;
	while (nb > 1)
	{
		acc = acc * nb;
		nb--;
	}
	return (acc);
}
/* #include <stdio.h>

int main(void)
{
	int	result;

	result = ft_iterative_factorial(5);
	printf("%d\n", result);
	return (0);
} */