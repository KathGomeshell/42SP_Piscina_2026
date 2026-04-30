/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/24 00:25:41 by kagomes-          #+#    #+#             */
/*   Updated: 2026/04/24 00:34:06 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (dest[i] != '\0')
		i++;
	while (src[j] != '\0')
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

// #include <stdio.h>

// char	*ft_strcat(char *dest, char *src);

// int	main(void)
// {
// 	char	dest[50] = "Kit";
// 	char	src[] = "Kath";

// 	printf("Antes: %s\n", dest);
// 	ft_strcat(dest, src);
// 	printf("Depois: %s\n", dest);

// 	return (0);
// }