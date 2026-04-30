/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/09 12:00:14 by lgalvao-          #+#    #+#             */
/*   Updated: 2026/04/16 03:43:03 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	temp;
	int	i;

	i = 0;
	while (i < size / 2)
	{
		temp = tab[i];
		tab[i] = tab[size - 1 - i];
		tab[size - 1 - i] = temp;
		i++;
	}
}

#include <stdio.h>
	int main () {
	int array[] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
	int size = 11;
	int i = 0;
	while (i < size)
	printf("%d ", array[i++]);

	printf("\n");
	ft_rev_int_tab(array, size);
	i = 0;
	while (i < size)
	printf("%d ", array[i++]);
}
