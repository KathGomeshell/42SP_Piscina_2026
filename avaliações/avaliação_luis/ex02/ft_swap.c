/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 19:36:37 by lgalvao-          #+#    #+#             */
/*   Updated: 2026/04/16 03:29:14 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	c;

	c = *a;
	*a = *b;
	*b = c;
}

int main()
{
	int a = 4;
	int b = 2;

	printf("%d\n",a);
	printf("%d\n",b);
	ft_swap(&a, &b);
	printf("%d\n",a);
	printf("%d\n",b);
	return 0;
}
