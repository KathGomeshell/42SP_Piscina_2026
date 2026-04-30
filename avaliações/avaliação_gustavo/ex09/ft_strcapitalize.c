/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/13 16:22:37 by gustdos-          #+#    #+#             */
/*   Updated: 2026/04/14 13:19:44 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	is_numeric(char str)
{
	int	alpha;

	alpha = 1;
	if (str == '\0')
	{
		return (alpha);
	}
	else
	{
		if (str < 48 || str > 57)
		{
			alpha = 0;
			return (alpha);
		}
	}
	return (alpha);
}

int	is_alphanum(char str)
{
	int	alpha;

	alpha = 0;
	if ((str >= 65 && str <= 90)
		|| (str >= 97 && str <= 122)
		|| (str >= 48 && str <= 57))
	{
		alpha = 1;
		return (alpha);
	}
	return (alpha);
}

int	is_lowercase(char str)
{
	int	alpha;

	alpha = 1;
	if (str == '\0')
	{
		return (alpha);
	}
	else
	{
		if (str < 97 || str > 122)
		{
			alpha = 0;
			return (alpha);
		}
	}
	return (alpha);
}

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		//se o índice for zero, tem que ser capitalizado
		if (i == 0)
		{
			if (is_lowercase(str[i]) == 1)
				str[i] = str[i] - 32;
		}
		//se i != 0 && [i - 1] != alphanum, então [i] = capitalizado;
		if (i != 0 && is_alphanum(str[i - 1]) == 0)
		{
			if (is_lowercase(str[i]) == 1)
				str[i] = str[i] - 32;
		}
		// se i != 0 && [i - 1] == alphanum, então = descapitalizado;
		if (i != 0 && is_alphanum(str[i - 1]) == 1)
		{
			if (is_lowercase(str[i]) == 0 && is_alphanum(str[i]) == 1)
				str[i] = str[i] + 32;
		}
		i++;
	}
	return (str);
}

#include <stdio.h>

int	main(void)
{
	char	str[14] = "GaTo---teSte";

	ft_strcapitalize(str);
	printf("%s", str);
	return (0);
} 
