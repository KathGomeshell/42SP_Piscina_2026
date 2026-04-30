/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ft.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 15:39:10 by ddiniz-d          #+#    #+#             */
/*   Updated: 2026/04/20 14:10:54 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_ft(int *nbr)
{
	*nbr = 42;
}

int	main(void)
{
	int	d;

	d = 5;

	ft_ft(&d);

	char	c = d + 10;//Aqui estou pegando d que era5
			   //mas virou42 juntando10 se tonando52

	char	b = d + 8;//Aqui estou pegando d que
			  //era5 juntando com42 e virou50

	write(1, &c, 1);
	write(1, &b, 1);
}
