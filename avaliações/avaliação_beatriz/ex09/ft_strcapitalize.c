/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/08 19:48:35 by bramos            #+#    #+#             */
/*   Updated: 2026/04/16 04:59:36 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 'A' && str[i] <= 'Z' )
			str[i] += 32;
		i++;
	}
	return (str);
}

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	first_word;

	i = 0;
	first_word = 1;
	ft_strlowcase(str);
	while (str[i])
	{
		if (str[i] >= 'a' && str[i] <= 'z')
		{
			if ((first_word) && (str[i] >= 'a' && str[i] <= 'z'))
				str[i] -= 32;
			first_word = 0;
		}
		if (!((str[i] >= 'a' && str[i] <= 'z' )
				|| (str[i] >= 'A' && str[i] <= 'Z' )))
			first_word = 1;
		if (str[i] >= '0' && str[i] <= '9')
			first_word = 0;
		i++;
	}
	return (str);
}

#include <stdio.h>

int	main(void)
{
	char	str[] = "hi Ow are ''you? 42words çorty-two; fifty+and+one";
	printf("%s\n", ft_strcapitalize(str));
	return (0);
}