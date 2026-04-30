/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/11 13:30:47 by eroque-d          #+#    #+#             */
/*   Updated: 2026/04/15 18:58:13 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_lowercase(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!((str[i] >= 'a' && str[i] <= 'z')))
			return (0);
		i++;
	}
	return (1);
}


#include <stdio.h>

int	main(void)
{
	printf("%d\n", ft_str_is_lowercase("ABCDEFG"));
	printf("%d\n", ft_str_is_lowercase("abcdefg"));
	printf("%d\n", ft_str_is_lowercase("123456"));
	printf("%d\n", ft_str_is_lowercase("-%$##@¨&$#"));
	printf("%d\n", ft_str_is_lowercase(""));
	return (0);
}
