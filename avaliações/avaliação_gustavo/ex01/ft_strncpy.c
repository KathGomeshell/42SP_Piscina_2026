/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 17:22:29 by gustdos-          #+#    #+#             */
/*   Updated: 2026/04/14 13:08:28 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (src[i] != '\0' && i < n)
	{
		dest[i] = src[i];
		i++;
	}
	if (i < n)
	{
		while (i < n)
		{
			dest[i] = '\0';
			i++;
		}
	}
	return (&dest[0]);
}
#include <stdio.h>
int	main(void)
{
	int 	s = 8;
	char	src[5] = "loca";
	char	dest[s];
	int	i = 0;

	ft_strncpy(&dest[0], &src[0], s);
	while (i < s)
	{
		printf("%c", dest[i]);
		i++;
	}
	return (0);
}
