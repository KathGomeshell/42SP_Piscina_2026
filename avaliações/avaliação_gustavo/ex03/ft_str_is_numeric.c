/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/13 14:09:17 by gustdos-          #+#    #+#             */
/*   Updated: 2026/04/14 13:12:48 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_numeric(char *str)
{
	int	i;
	int	alpha;

	i = 0;
	alpha = 1;
	if (str[0] == '\0')
	{
		return (alpha);
	}
	else
	{
		while (str[i] != '\0')
		{
			if (str[i] < 48 || str[i] > 57)
			{
				alpha = 0;
				return (alpha);
			}
			i++;
		}
	}
	return (alpha);
}
#include <stdio.h>
int	main(void)
{
	int		alpha;
	char	*str;

	str = "123a";
	alpha = ft_str_is_numeric(str);
	printf("%d", alpha);
}
