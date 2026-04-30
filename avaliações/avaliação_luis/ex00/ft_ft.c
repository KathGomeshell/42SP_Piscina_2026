/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ft.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/02 22:17:13 by lgalvao-          #+#    #+#             */
/*   Updated: 2026/04/16 03:24:31 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	ft_ft(int *nbr)
{
	*nbr = 42;
}
 
  int	main(void)
 {
 	int	a;
 	int	*ptr;

 	a = 3;
 	ptr = &a;
 	printf("%d\n", a);
 	ft_ft(ptr);
 	printf("%d\n", a);
} 