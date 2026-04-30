/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/11 13:30:47 by eroque-d          #+#    #+#             */
/*   Updated: 2026/04/15 18:56:49 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_numeric(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!((str[i] >= '0' && str[i] <= '9')))
			return (0);
		i++;
	}
	return (1);
}


#include <stdio.h>

int	main(void)
{
	printf("%d\n", ft_str_is_numeric("123456"));
    printf("%d\n", ft_str_is_numeric("abcdef"));
    printf("%d\n", ft_str_is_numeric("12345678910"));
    printf("%d\n", ft_str_is_numeric(""));
	return (0);
}
