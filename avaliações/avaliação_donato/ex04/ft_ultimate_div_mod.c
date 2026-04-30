/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 16:42:44 by ddiniz-d          #+#    #+#             */
/*   Updated: 2026/04/20 14:28:05 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>


void	ft_ultimate_div_mod(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *a / *b;
	*b = temp % *b;
}

int	main(void)
{	
	int	n1;

	int 	n2;

	n1 = 13;
	n2 = 3;

	ft_ultimate_div_mod(&n1, &n2);

	char numb1;

	char numb2;

	numb1 = n1 + '0';

	numb2 = n2 + '0';

	write(1, "Resultado: ", 11);
	write(1, &numb1, 1);
	write(1, "\nResto: ", 7);
	write(1, &numb2, 1);
}