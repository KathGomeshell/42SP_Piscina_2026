/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/11 13:30:47 by eroque-d          #+#    #+#             */
/*   Updated: 2026/04/15 18:58:53 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_uppercase(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!((str[i] >= 'A' && str[i] <= 'Z')))
			return (0);
		i++;
	}
	return (1);
}


#include <stdio.h>

int	main(void)
{
	printf("%d\n", ft_str_is_uppercase("ABCDEFG"));
	printf("%d\n", ft_str_is_uppercase("abcdefg"));
	printf("%d\n", ft_str_is_uppercase("123456"));
	printf("%d\n", ft_str_is_uppercase("-%$##@¨&$#"));
    printf("%d\n", ft_str_is_uppercase(""));
	return (0);
}
