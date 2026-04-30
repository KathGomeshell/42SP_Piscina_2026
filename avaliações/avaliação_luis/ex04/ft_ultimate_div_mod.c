/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 04:16:27 by lgalvao-          #+#    #+#             */
/*   Updated: 2026/04/16 03:33:52 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	div;
	int	mod;

	div = *a / *b;
	mod = *a % *b;
	*a = div;
	*b = mod;
}

int main()
{
	int a = 10;
	int b = 3;
	int *div = &a;
	int *mod = &b;

	printf("a = %d, b = %d, div = %d, mod = %d\n", a, b, *div, *mod);
	ft_ultimate_div_mod(div, mod);
	printf("a = %d, b = %d, div = %d, mod = %d\n", a, b, *div, *mod);
}
