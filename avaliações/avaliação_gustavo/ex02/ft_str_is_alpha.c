/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/10 15:41:21 by gustdos-          #+#    #+#             */
/*   Updated: 2026/04/14 13:11:31 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_alpha(char *str)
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
			if ((str[i] < 65 || str[i] > 90) && (str [i] < 97 || str[i] > 122))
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

	str = "lca";
	alpha = ft_str_is_alpha(str);
	printf("%d", alpha);
}
