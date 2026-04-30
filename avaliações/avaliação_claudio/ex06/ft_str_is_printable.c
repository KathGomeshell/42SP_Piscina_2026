/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/18 14:33:36 by c-gouvea          #+#    #+#             */
/*   Updated: 2026/04/20 03:43:12 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_str_is_printable(char *str)

{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] < 32 || str[i] > 126)
			return (0);
		i++;
	}
	return (1);
}

#include <stdio.h>
int	main(void)
{
	printf("resultado(numeros): %d\n", ft_str_is_printable("1234"));
	printf("resultado(letras mi e ma): %d\n", ft_str_is_printable("abCD"));
	printf("resultado(caracter): %d\n", ft_str_is_printable("!@#$"));
	printf("resultado(nada): %d\n", ft_str_is_printable(""));
	printf("resultado(espacos): %d\n", ft_str_is_printable("  "));
	return (0);
}

