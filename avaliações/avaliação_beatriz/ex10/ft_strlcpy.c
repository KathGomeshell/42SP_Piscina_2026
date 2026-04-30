/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/08 22:53:43 by bramos            #+#    #+#             */
/*   Updated: 2026/04/16 05:01:00 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;

	i = 0;
	if (size > 0)
	{
		while (src[i] && i < size - 1)
		{
			dest[i] = src[i];
			i++;
		}
		dest[i] = '\0';
	}
	while (src[i])
		i++;
	return (i);
}
#include <stdio.h>
int	main(void)
{
	char src[] = "Hello, World!";
	char dest[20];

	printf("tamanho src = %d \n", ft_strlcpy(dest, src, 2));

	printf("Source: %s\n", src);
	printf("Dest: %s\n", dest);

	return (0);
}