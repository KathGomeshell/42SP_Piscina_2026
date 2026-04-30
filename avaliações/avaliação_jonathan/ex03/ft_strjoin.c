/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 19:02:36 by jonbezer          #+#    #+#             */
/*   Updated: 2026/04/23 20:21:44 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*s;
	int		i;
	int		j;
	int		c;

	s = malloc(sizeof(strs));
	i = 0;
	c = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j] != '\0')
		{
			s[c++] = strs[i][j++];
		}
		j = 0;
		while (sep[j] != '\0' && i != size - 1)
		{
			s[c++] = sep[j++];
		}
		i++;
	}
	s[c] = '\0';
	return (s);
}

#include <stdio.h> 

int	main(void)
{
	char *strings[] = {"O", "sistema", "malloc", "funciona!"};
	char *sep = " --- ";

	char *result = ft_strjoin(4, strings, sep);
	if (result != 0)
	{
		printf("Resultado da junção: %s\n", result);
		free(result);
	}

	char *result_void = ft_strjoin(0, strings, sep);
	if (result_void != 0)
	{
		printf("Resultado vazio: '%s' (Tudo certo!)\n", result_void);
		free(result_void);
	}

	return (0);
}