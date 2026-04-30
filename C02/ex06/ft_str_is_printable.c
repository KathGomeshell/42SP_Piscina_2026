/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 18:34:13 by kagomes-          #+#    #+#             */
/*   Updated: 2026/04/23 18:34:53 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] < 32 || str[i] > 126)
		{
			return (0);
		}
		i++;
	}
	return (1);
}

// int	ft_str_is_printable(char *str);

// int	main(void)
// {
// 	printf("%d\n", ft_str_is_printable("Hello!"));
// 	printf("%d\n", ft_str_is_printable("Hi\n"));
// 	printf("%d\n", ft_str_is_printable(""));
// 	return (0);
// }
