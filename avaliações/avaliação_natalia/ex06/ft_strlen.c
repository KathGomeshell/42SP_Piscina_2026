/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 20:11:34 by nsakamot          #+#    #+#             */
/*   Updated: 2026/04/16 01:05:57 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		++i;
	}
	return (i);
}
#include <stdio.h>

int	main(void)
{
	char	length[13];
	int		tamanho;

	length[0] = '4';
	length[1] = '2';
	length[2] = ' ';
	length[3] = 's';
	length[4] = 'a';
	length[5] = 'o';
	length[6] = ' ';
	length[7] = 'p';
	length[8] = 'a';
	length[9] = 'u';
	length[10] = 'l';
	length[11] = 'o';
	length[12] = '\0';
	tamanho = ft_strlen(length);
	printf("Tamanho: %d\n", tamanho);
	return (0);
}
