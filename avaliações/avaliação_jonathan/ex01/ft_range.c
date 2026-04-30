/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/23 17:54:11 by jonbezer          #+#    #+#             */
/*   Updated: 2026/04/23 20:14:48 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*p;
	int	i;

	if (min >= max)
		return (0);
	p = malloc((max - min) * sizeof(int));
	if (p == 0)
		return (0);
	i = 0;
	while (min < max)
	{
		p[i] = min;
		i++;
		min++;
	}
	return (p);
}

#include <stdio.h>

int	main(void)
{
	int	i = 1;
	int min = 10;
	int max = 20;
	int size = max- min;
	int	*range = ft_range(min, max);
	

	while (i < size)
	{
		printf("%d\n", range[i]);
		i++;
	}
	return (0);

}
