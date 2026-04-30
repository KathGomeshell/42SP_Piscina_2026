/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/13 14:14:56 by gustdos-          #+#    #+#             */
/*   Updated: 2026/04/14 13:15:40 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_printable(char *str)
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
			if (str[i] < 32 || str[i] > 126)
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

	str = "0";
	alpha = ft_str_is_printable(str);
	printf("%d", alpha);
}
