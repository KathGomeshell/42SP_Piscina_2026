/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 09:45:09 by eroque-d          #+#    #+#             */
/*   Updated: 2026/04/15 19:07:56 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_hex(unsigned char c)
{
	char	*hex;
	char	ten;
	char	unit;

	hex = "0123456789abcdef";
	ten = hex[c / 16];
	unit = hex[c % 16];
	write(1, &ten, 1);
	write(1, &unit, 1);
}

void	ft_putstr_non_printable(char *str)
{
	while (*str)
	{
		if (*str < ' ' || *str > '~')
		{
			write(1, "\\", 1);
			ft_print_hex(*str);
		}
		else
			write(1, str, 1);
		++str;
	}
}

int main(void)
{
	char text[] = "Ola\n42SP\v\b\t";
	ft_putstr_non_printable(text);
}
