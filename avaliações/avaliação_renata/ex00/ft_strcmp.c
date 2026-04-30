/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/18 17:31:57 by renatanu          #+#    #+#             */
/*   Updated: 2026/04/20 01:18:25 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 && *s2 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	return ((unsigned char)*s1 - (unsigned char)*s2);
}

#include <stdio.h>

 int main(void)
{
 	printf("%d\n", ft_strcmp("abfc", "abox"));
 	printf("%d\n", ft_strcmp("abdc", "arbd"));
 	printf("%d\n", ft_strcmp("abxc", "abpl"));
 	printf("%d\n", ft_strcmp("0", "0"));
 	printf("%d\n", ft_strcmp("9", "8"));
 	return 0;
}
 