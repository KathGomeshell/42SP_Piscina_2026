/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 18:30:22 by kagomes-          #+#    #+#             */
/*   Updated: 2026/04/23 18:31:12 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_uppercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(str[i] >= 'A' && str[i] <= 'Z'))
		{
			return (0);
		}
		i++;
	}
	return (1);
}

// int	ft_str_is_uppercase(char *str);

// int	main(void)
// {
// 	printf("%d\n", ft_str_is_uppercase("ABC"));
// 	printf("%d\n", ft_str_is_uppercase("AbC"));
// 	printf("%d\n", ft_str_is_uppercase("ABC123"));
// 	printf("%d\n", ft_str_is_uppercase(""));
// 	return (0);
// }
