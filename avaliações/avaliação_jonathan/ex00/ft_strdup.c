/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 17:03:41 by jonbezer          #+#    #+#             */
/*   Updated: 2026/04/23 20:12:22 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (*str)
	{
		str++;
		i++;
	}
	return (i);
}

char	*ft_strcpy(char *dest, char *src)
{
	char	*ptrt;

	ptrt = dest;
	while (*src)
		*(dest++) = *(src++);
	*dest = '\0';
	return (ptrt);
}

char	*ft_strdup(char *src)
{
	char	*desty;

	desty = malloc(ft_strlen(src) * sizeof(char));
	ft_strcpy(desty, src);
	return (desty);
}

void	ft_putstr(char *str)
{
	while (*str)
	{
		write(1, str, 1);
		str++;
	}
}

int	main(void)
{
	char	*string;

	string = "Jonathan";
	ft_putstr(ft_strdup(string));
}

