/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 15:55:39 by ddiniz-d          #+#    #+#             */
/*   Updated: 2026/04/20 14:26:23 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}


int	main(void)
{
	int	a;

	int	b;

	int	i;

	int	d;

	a = 12;

	b = 5;

	ft_div_mod(a, b, &i, &d);

	char	int_i;

	char	dev_d;


int	main(void)

{
	int	a;

	int	b;

	int	i;

	int	d;

	a = 12;

	b = 5;

	ft_div_mod(a, b, &i, &d);

	char	int_i;

	char	dev_d;

	int_i = i + '0';
	dev_d = d + '0';

	write(1, "entire: ", 8);
	write(1, &int_i, 1);
	write(1, "\nremnant: ", 9);
	write(1, &dev_d, 1);
}
	int_i = i + '0';
	dev_d = d + '0';

	write(1, "entire: ", 8);
	write(1, &int_i, 1);
	write(1, "\nremnant: ", 9);
	write(1, &dev_d, 1);
}
