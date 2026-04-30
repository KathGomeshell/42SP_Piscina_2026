/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/15 18:19:47 by c-gouvea          #+#    #+#             */
/*   Updated: 2026/04/20 03:33:59 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if ((str[i] < 'a' || str[i] > 'z') && (str[i] < 'A' || str[i] > 'Z'))
			return (0);
		i++;
	}
	return (1);
}

#include <stdio.h>

int	main(void)
{
	printf("Resultado 1 (apenas letras): %d\n", ft_str_is_alpha("AbcA"));
	printf("Resultado 2 (com numeros): %d\n", ft_str_is_alpha("Abc1"));
	printf("Resultado 3 (vazia): %d\n", ft_str_is_alpha(""));
	return (0);
}
