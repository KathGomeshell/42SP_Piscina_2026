/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 18:25:31 by kagomes-          #+#    #+#             */
/*   Updated: 2026/04/23 18:29:11 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_lowercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] >= 'a' && str[i] <= 'z'))
		{
			return (0);
		}
		i++;
	}
	return (1);
}

// int	ft_str_is_lowercase(char *str);

// int	main(void)
// {
// 	printf("%d\n", ft_str_is_lowercase("abc"));
// 	printf("%d\n", ft_str_is_lowercase("Abc"));
// 	printf("%d\n", ft_str_is_lowercase("abc123"));
// 	printf("%d\n", ft_str_is_lowercase(""));
// 	return (0);
// }
