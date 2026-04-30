/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: masalaib <masalaib@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 14:50:55 by masalaib          #+#    #+#             */
/*   Updated: 2026/04/12 15:03:03 by masalaib         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	count;
	int	len;

	if (nb < 0)
		return (0);
	if (nb <= 1)
		return (1);
	len = 1;
	count = 1;
	while (len < nb)
	{
		len++;
		count *= len;
	}
	return (count);
}

#include <stdio.h>
int main() {
	printf("%d\n", ft_iterative_factorial(8));
	printf("%d\n", ft_iterative_factorial(2));
	printf("%d\n", ft_iterative_factorial(3));
	printf("%d\n", ft_iterative_factorial(4));
}
