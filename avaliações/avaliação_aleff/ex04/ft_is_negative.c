/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/08 14:05:42 by alneri-d          #+#    #+#             */
/*   Updated: 2026/04/13 11:06:11 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_is_negative(int n)
{	
	if (n >= 0)
	{
		write(1, "P", 1);
	}
	else
	{
		write (1, "N", 1);
	}
}

int	main(void)
{
	ft_is_negative(10);  // P
	ft_is_negative(0);   // P
	ft_is_negative(-5);  // N
	return (0);
}
