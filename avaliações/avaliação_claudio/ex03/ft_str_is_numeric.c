/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 11:57:59 by c-gouvea          #+#    #+#             */
/*   Updated: 2026/04/20 03:37:51 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_str_is_numeric(char *str)

{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

#include <stdio.h>
int main(void)
{
	printf("resultado(letras): %d\n", ft_str_is_numeric("abCD"));
	printf("resultado(letras e numeros): %d\n", ft_str_is_numeric("2abCD"));
	printf("resultado(numeros pos): %d\n", ft_str_is_numeric("1234"));
	printf("resultado(numero neg): %d\n", ft_str_is_numeric("1,5"));
	printf("resultado(nada): %d\n", ft_str_is_numeric(""));
	return(0);
}
