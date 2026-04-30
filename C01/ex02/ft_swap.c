/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 21:07:16 by kagomes-          #+#    #+#             */
/*   Updated: 2026/04/20 00:04:43 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}
#include <stdio.h>

int	main(void)
{
	int a = 5;
	int b = 10;

	printf("Antes: a = %d, b = %d\n", a, b);
	ft_swap(&a, &b);
	printf("Depois: a = %d, b = %d\n", a, b);
	return (0);		
}