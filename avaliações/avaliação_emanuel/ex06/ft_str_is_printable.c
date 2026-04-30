/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/11 13:30:47 by eroque-d          #+#    #+#             */
/*   Updated: 2026/04/15 18:59:48 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_printable(char *str)
{
	int	i;
	int	c2int;

	c2int = 0;
	i = 0;
	while (str[i])
	{
		c2int = str[i];
		if ((c2int < 32 || c2int > 126))
			return (0);
		i++;
	}
	return (1);
}


#include <stdio.h>

int	main(void)
{
	printf("%d\n", ft_str_is_printable("ABCDEFG"));
	printf("%d\n", ft_str_is_printable("abcdefg"));
	printf("%d\n", ft_str_is_printable("123456"));
	printf("%d\n", ft_str_is_printable("-%$##@&$#"));
	printf("%d\n", ft_str_is_printable("Olá\nMundo"));
	printf("%d\n", ft_str_is_printable("\t"));
	return (0);
}

