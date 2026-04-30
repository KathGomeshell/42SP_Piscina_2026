/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/13 14:14:56 by gustdos-          #+#    #+#             */
/*   Updated: 2026/04/14 13:14:04 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_uppercase(char *str)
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
			if (str[i] < 65 || str[i] > 90)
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

	str = "LOCA";
	alpha = ft_str_is_uppercase(str);
	printf("%d", alpha);
}
