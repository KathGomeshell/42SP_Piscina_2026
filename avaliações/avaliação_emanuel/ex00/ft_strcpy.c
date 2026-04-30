/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 13:12:56 by eroque-d          #+#    #+#             */
/*   Updated: 2026/04/15 18:51:15 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	return (dest);
}


#include <stdio.h>

int	main()
{
	char    src[] = "42 SP PEDRO";
	char    dest[12];

	ft_strcpy(dest, src);
	dest[10] = '\0';

	printf("%s\n", dest);

	return (0);
}
