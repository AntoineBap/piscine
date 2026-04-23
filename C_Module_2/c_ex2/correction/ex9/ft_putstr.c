/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-12 16:03:12 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-12 16:03:12 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *str)
{
	while (*str)
	{
		ft_putchar(*str);
		str++;
	}
}

/* int	main(void)
{
	char str1[] = "abc\n";
    char str2[] = "abdefghi\n";
	char str3[] = "Bonjour, comment allez vous ?\n";
	char str4[] = " \n";
	char str5[] = "\n";

	ft_putstr(str1);
	ft_putstr(str2);
	ft_putstr(str3);
	ft_putstr(str4);
	ft_putstr(str5);
    return (0);
} */