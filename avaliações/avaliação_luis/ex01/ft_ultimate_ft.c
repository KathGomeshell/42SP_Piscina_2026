/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_ft.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 10:16:47 by lgalvao-          #+#    #+#             */
/*   Updated: 2026/04/16 03:28:30 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>


void	ft_ultimate_ft(int *********nbr)
{
	*********nbr = 42;
}

int main(void)
{
    int nbr;
    int *nbr0 = &nbr;
    int **nbr1 = &nbr0;
    int ***nbr2 = &nbr1;
    int ****nbr3 = &nbr2;
    int *****nbr4 = &nbr3;
    int ******nbr5 = &nbr4;
    int *******nbr6 = &nbr5;
    int ********nbr7 = &nbr6;
    int *********nbr8 = &nbr7;   
   nbr = 3;
   nbr0 = &nbr;

   printf("%d\n", nbr);

   ft_ultimate_ft(nbr8);

   printf("%d\n", nbr);   
}
