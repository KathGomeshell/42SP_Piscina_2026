/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_reverse_alphabet.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nzullino <nzullino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 16:54:46 by nzullino          #+#    #+#             */
/*   Updated: 2026/04/08 16:14:43 by nzullino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_reverse_alphabet(void)

{
	char	p;

	p = 'z';
	while (p >= 'a')
	{
		write (1, &p, 1);
		p--;
	}
}

int main(void)
{
	ft_print_reverse_alphabet();
	return(0);
	
}
