/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 20:25:39 by mifiguer          #+#    #+#             */
/*   Updated: 2026/04/23 20:42:51 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	while (dest[i])
		i++;
	j = 0;
	while (j < nb && src[j])
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

int	main(void)
{
	char	dest[64];

	dest[0] = '\0';
	printf("Antes: '%s'\n", dest);
	ft_strncat(dest, "Vamos lá, pessoal!!!", 15);
	printf("Depois da primeira chamada: '%s'\n", dest);
	ft_strncat(dest, " !!", 3);
	printf("Depois da segunda chamada: '%s'\n", dest);
	return (0);
}
