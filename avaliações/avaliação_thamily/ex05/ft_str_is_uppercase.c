/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/13 17:13:16 by thamoliv          #+#    #+#             */
/*   Updated: 2026/04/14 12:44:03 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_uppercase(char *str)
{
	while (*str)
	{
		if (!(*str >= 'A' && *str <= 'Z'))
			return (0);
		str++;
	}
	return (1);
}

#include <stdio.h>

int	main(void)
{
	printf("%d\n", ft_str_is_uppercase("ABCXYZ"));
	printf("%d\n", ft_str_is_uppercase("ABCxYZ"));
	printf("%d\n", ft_str_is_uppercase("123"));
	printf("%d\n", ft_str_is_uppercase(""));

	return (0);
}
