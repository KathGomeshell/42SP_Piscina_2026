/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alcardos <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/05 10:48:08 by alcardos          #+#    #+#             */
/*   Updated: 2026/04/05 10:49:10 by alcardos         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	rush(int x, int y)
{
	int	linha;
	int	coluna;

	if (x <= 0 || y <= 0)
		return ;
	linha = -1;
	while (++linha < y)
	{
		coluna = -1;
		while (++coluna < x)
		{
			if ((linha == 0 && coluna == 0)
				|| (linha == y - 1 && coluna == x - 1 && x > 1 && y > 1))
				ft_putchar('/');
			else if ((linha == 0 && coluna == x - 1 && x > 1)
				|| (linha == y - 1 && coluna == 0 && y > 1))
				ft_putchar('\\');
			else if (linha == 0
				|| linha == y - 1 || coluna == 0 || coluna == x - 1)
				ft_putchar('*');
			else
				ft_putchar(' ');
		}
		ft_putchar('\n');
	}
}
