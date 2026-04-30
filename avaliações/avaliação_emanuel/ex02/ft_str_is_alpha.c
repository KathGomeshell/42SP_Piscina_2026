/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 13:30:47 by eroque-d          #+#    #+#             */
/*   Updated: 2026/04/15 18:55:37 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!(str[i] >= 'a' && str[i] <= 'z')
			|| (str[i] >= 'A' && str[i] <= 'Z'))
			return (0);
		i++;
	}
	return (1);
}


#include <stdio.h>

int	main(void)
{
	printf("%d\n", ft_str_is_alpha("ABCDEFG"));
	printf("%d\n", ft_str_is_alpha("abcdefg"));
	printf("%d\n", ft_str_is_alpha("123456"));
	printf("%d\n", ft_str_is_alpha("abcghij[`aBCZ"));
	printf("%d\n", ft_str_is_alpha(""));
	return (0);
}
