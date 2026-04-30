/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 13:16:21 by c-gouvea          #+#    #+#             */
/*   Updated: 2026/04/20 03:39:45 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_lowercase(char *str)

{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] < 'a' || str[i] > 'z')
			return (0);
		i++;
	}
	return (1);
}

#include <stdio.h>
 int main(void)
{
	printf("resultado(minusculo): %d\n", ft_str_is_lowercase("abc"));
	printf("resultado(maiusculo): %d\n", ft_str_is_lowercase("aBc"));
	printf("resultado(caracter): %d\n", ft_str_is_lowercase("!@#"));
	printf("resultado(numero): %d\n", ft_str_is_lowercase("123"));
	printf("resultado(nada): %d\n", ft_str_is_lowercase(""));
	return(0);
}
