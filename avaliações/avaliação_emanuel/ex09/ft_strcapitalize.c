/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/11 16:30:47 by eroque-d          #+#    #+#             */
/*   Updated: 2026/04/15 19:05:14 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	cap;

	i = 0;
	cap = 0;
	while (str[i])
	{
		if (cap == 0 && (str[i] >= 'a' && str[i] <= 'z'))
		{
			str[i] -= 32;
			cap++;
		}
		else if (cap > 0 && (str[i] >= 'A' && str[i] <= 'Z'))
			str[i] += 32;
		else if ((str[i] < '0') || (str[i] > '9' && str[i] < 'A')
			|| (str[i] > 'Z' && str[i] < 'a') || (str[i] > 'z'))
			cap = 0;
		else
			cap++;
		i++;
	}
	return (str);
}

#include <stdio.h>

int	main(void)
{
    char    src[] = "ola 42 SP pEdrO";
	printf("%s\n", ft_strcapitalize(src));
	return (0);
}
