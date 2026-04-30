/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/13 12:31:21 by thamoliv          #+#    #+#             */
/*   Updated: 2026/04/14 12:38:02 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
		dest[i] = '\0';
		i++;
	}
	return (dest);
}

 #include <stdio.h>

int	main(void)
{
	char	src[] = "Hello";
	char	dest[6];

	ft_strncpy(dest, src, 3);
	dest[3] = '\0';
	printf("Caso 1: %s\n", dest);

	ft_strncpy(dest, src, 5);
	dest[5] = '\0';
	printf("Caso 2: %s\n", dest);

	return (0);
}
