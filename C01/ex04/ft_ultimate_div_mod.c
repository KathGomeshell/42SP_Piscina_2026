/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 02:22:39 by kagomes-          #+#    #+#             */
/*   Updated: 2026/04/20 00:04:33 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = temp / *b;
	*b = temp % *b;
}

#include <stdio.h>

int	main(void)
{
	int	a;
	int	b;

	a = 25;
	b = 7;
	ft_ultimate_div_mod(&a, &b);
	printf("Div: %d\n", a);
	printf("Mod: %d\n", b);
	return (0);
}