/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 21:48:37 by kagomes-          #+#    #+#             */
/*   Updated: 2026/04/24 00:34:15 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] == s2[i] && s1[i] != '\0')
	{
		i++;
	}
	return (s1[i] - s2[i]);
}

// #include <stdio.h>

// int	ft_strcmp(char *s1, char *s2);

// int	main(void)
// {
// 	printf("%d\n", ft_strcmp("abc", "abc"));
// 	printf("%d\n", ft_strcmp("abc", "abd"));
// 	printf("%d\n", ft_strcmp("abe", "abd"));
// 	printf("%d\n", ft_strcmp("" , ""));
// 	return (0);
// }