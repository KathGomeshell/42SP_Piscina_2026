/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/11 17:30:47 by eroque-d          #+#    #+#             */
/*   Updated: 2026/04/15 19:07:28 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;

	i = 0;
	while (size != 0 && i < size - 1 && src[i])
	{
		dest[i] = src[i];
		++i;
	}
	if (i < size)
		dest[i] = '\0';
	while (src[i])
		++i;
	return (i);
}


#include <stdio.h>

int	main(void)
{
	char dest[3];
	char src[] = "42SP";

	printf("Return: %d\n\n", ft_strlcpy(dest, src, sizeof(dest)));
	
	return (0);
}
