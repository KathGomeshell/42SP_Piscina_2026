/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 13:37:17 by ddiniz-d          #+#    #+#             */
/*   Updated: 2026/04/20 14:23:11 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_swap(int *a, int *b)
{
	int	c;

	c = *a;
	*a = *b;
	*b = c;
}

int	main(void)
{
	int	a = 2;
	int	b = 4;
	char	c1;
	char	c2;

	c1 = a + '0';
	c2 = b + '0';
	write(1, "Antes: ", 7);
	write(1, &c1, 1);
	write(1, &c2, 1);
	write(1, "\n", 1);

	ft_swap(&a, &b);
	c1 = a + '0';
	c2 = b + '0';
	write(1, "Depois: ", 8);
	write(1, &c1, 1);
	write(1, &c2, 1);
	write(1, "\n", 1);

	return (0);
}
