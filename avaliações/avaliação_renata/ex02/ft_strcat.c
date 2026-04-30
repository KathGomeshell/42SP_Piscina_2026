/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 19:25:54 by renatanu          #+#    #+#             */
/*   Updated: 2026/04/20 01:27:20 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	j = 0;
	i = 0;
	while (dest[i] != '\0')
		i++;
	while (src[j] != '\0')
	{
		dest[i + j] = src[j];
		j++;
	}
	dest[i + j] = '\0';
	return (dest);
}

#include <stdio.h>
#include <string.h>

int main(void)
{
	char dest1[20] = "test1234";
	//char dest2[20] = "test1234";
	char origin[] = "bla";

	ft_strcat(dest1, origin);
	//strcat(dest2,origin);

	printf("ft_strcat function: %s\n", dest1);
	//printf("strcat()  function: %s\n", dest2);
	return (0);
}