/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/08 19:56:43 by lgalvao-          #+#    #+#             */
/*   Updated: 2026/04/16 03:31:00 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

int main()
{
	int a = 12;
	int b = 3;
	int *div = &a;
	int *mod = &b;

	printf("a = %d, b = %d, div = %d, mod = %d\n", a, b, *div, *mod);	
	ft_div_mod(a, b, div, mod);
	printf("a = %d, b = %d, div = %d, mod = %d\n", a, b, *div, *mod);
}
