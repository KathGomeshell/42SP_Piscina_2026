/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 00:28:34 by kagomes-          #+#    #+#             */
/*   Updated: 2026/04/24 00:33:57 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	j = 0;
	while (dest[i] != '\0')
		i++;
	while (src[j] != '\0' && j < nb)
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

// #include <stdio.h>

// char	*ft_strncat(char *dest, char *src, unsigned int nb);

// int	main(void)
// {
// 	char	dest[50] = "eaii";
// 	char	src[] = "Kath Gomes";

// 	printf("Antes: %s\n", dest);
// 	ft_strncat(dest, src, 4);
// 	printf("Depois: %s\n", dest);

// 	return (0);
// }