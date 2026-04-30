/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alcardos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/05 12:08:54 by alcardos          #+#    #+#             */
/*   Updated: 2026/04/05 12:08:58 by alcardos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(int c, int l, int x, int y);

void	rush(int x, int y)
{
	int	c;
	int	l;

	c = 0;
	l = 0;
	if (x > 0 && y > 0)
	{
		while (l < y)
		{
			while (c < x)
			{
				ft_putchar(c, l, x, y);
				c++;
			}
			l++;
			c = 0;
			write(1, "\n", 1);
		}
	}
	else
	{
		write (1, "ERRO", 4);
	}
}
