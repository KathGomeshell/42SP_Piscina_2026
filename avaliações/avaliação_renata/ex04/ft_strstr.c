/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/19 22:46:43 by renatanu          #+#    #+#             */
/*   Updated: 2026/04/20 01:36:36 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strstr(char *str, char *to_find)
{
	char	*s;
	char	*t;

	if (*to_find == '\0')
		return (str);
	while (*str)
	{
		s = str;
		t = to_find;
		while (*s && *t && *s == *t)
		{
			s++;
			t++;
		}
		if (*t == '\0')
			return (str);
		str++;
	}
	return (0);
}

#include <stdio.h>

int	main(void)
{
	char texto[] = "hoje o dia está bonito, ihuuuuu";
	char palavra[] = ",";

	printf("Achou: %s\n", texto);
	char *resultado = ft_strstr(texto, palavra);
	printf("%s", resultado);
	return 0;
}
