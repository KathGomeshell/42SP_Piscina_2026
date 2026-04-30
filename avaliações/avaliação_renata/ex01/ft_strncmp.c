/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 17:44:28 by renatanu          #+#    #+#             */
/*   Updated: 2026/04/20 01:23:55 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	if (i == n)
		return (0);
	return ((unsigned)s1[i] - (unsigned)s2[i]);
}

#include <unistd.h>
#include <stdio.h>

int	main(void)
{
	printf("Resultado 1: %d\n", ft_strncmp("nave 7A", "nave ", 6));
	printf("Resultado 2: %d\n", ft_strncmp("space", "spa", 3));
	printf("Resultado 3: %d\n", ft_strncmp("123", "123", 2));
	printf("Resultado 4: %d\n", ft_strncmp("2020", "2010", 3));
	printf("Resultado 5: %d\n", ft_strncmp("abc", "ab", 3));	
	return (0);
}