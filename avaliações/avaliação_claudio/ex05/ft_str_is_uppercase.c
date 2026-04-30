/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 16:06:27 by c-gouvea          #+#    #+#             */
/*   Updated: 2026/04/20 03:40:24 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_uppercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] < 'A' || str[i] > 'Z')
			return (0);
		i++;
	}
	return (1);
}

#include <stdio.h>
 int main(void)
{
	printf("resultado(minusculo): %d\n", ft_str_is_uppercase("abc"));
	printf("resultado(maiusculo): %d\n", ft_str_is_uppercase("ABC"));
	printf("resultado(caracter): %d\n", ft_str_is_uppercase("!@#"));
	printf("resultado(numero): %d\n", ft_str_is_uppercase("123"));
	printf("resultado(nada): %d\n", ft_str_is_uppercase(""));
	return(0);
}

