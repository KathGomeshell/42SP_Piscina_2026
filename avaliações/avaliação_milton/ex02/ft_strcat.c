/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 20:25:31 by mifiguer          #+#    #+#             */
/*   Updated: 2026/04/23 20:41:57 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	while (dest[i])
		i++;
	j = 0;
	while (src[j])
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
	int	len_dest;

	dest[0] = '\0';
	ft_strcat(dest, "Essa piscina va");
	ft_strcat(dest, "i me enlouquecer!!");
	len_dest = 0;
	while (dest[len_dest])
		len_dest++;
	write(1, dest, len_dest);
	write(1, "\n", 1);
	return (0);
}
