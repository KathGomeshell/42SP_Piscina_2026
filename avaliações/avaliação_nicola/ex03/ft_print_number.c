/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_number.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nzullino <nzullino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/08 16:01:10 by nzullino          #+#    #+#             */
/*   Updated: 2026/04/09 19:36:41 by nzullino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_numbers(void)
{
	char	pn;

	pn = '0';
	while (pn <= '9')
	{
		write(1, &pn, 1);
		pn++;
	}
}

int	main(void)
{							
	ft_print_numbers();
	return (0);
}
