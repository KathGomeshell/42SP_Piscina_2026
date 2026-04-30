/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 20:25:23 by mifiguer          #+#    #+#             */
/*   Updated: 2026/04/23 20:41:24 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include	<unistd.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)

{
	unsigned int	i;

	i = 0;
	while (i < n && s1[i] && (unsigned char)s1[i] == (unsigned char)s2[i])
		i++;
	if (i == n)
		return (0);
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

int	main(void)
{
	int	ok;

	ok = 1;
	if (ft_strncmp("abc", "abc", 0) != 0)
		ok = 0;
	if (ft_strncmp("abc", "ac", 3) != 0)
		ok = 0;
	if (ft_strncmp("abc", "abd", 3) >= 0)
		ok = 0;
	if (ft_strncmp("abd", "ac", 3) <= 0)
		ok = 0;
	if (ft_strncmp("abc", "abd", 4) >= 0)
		ok = 0;
	if (ft_strncmp("abcd", "abc", 4) <= 0)
		ok = 0;
	if (ok)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	return (0);
}
