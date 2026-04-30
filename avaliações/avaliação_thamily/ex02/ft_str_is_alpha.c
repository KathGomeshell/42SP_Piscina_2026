/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagomes- <kagomes-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/13 15:20:06 by thamoliv          #+#    #+#             */
/*   Updated: 2026/04/14 12:39:51 by kagomes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_alpha(char *str)
{
	while (*str)
	{
		if (!((*str >= 'A' && *str <= 'Z') || (*str >= 'a' && *str <= 'z')))
			return (0);
		str++;
	}
	return (1);
}

#include <stdio.h>

int	main(void)
{
	printf("%d\n", ft_str_is_alpha("Hello"));     
	printf("%d\n", ft_str_is_alpha("Hello123"));  
	printf("%d\n", ft_str_is_alpha(""));          
	printf("%d\n", ft_str_is_alpha("abcXYZ"));    
	printf("%d\n", ft_str_is_alpha("42"));        

	return (0);
}
