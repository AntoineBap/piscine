/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-06 09:52:09 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-06 09:52:09 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h> 

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ecrire(int x, int y)
{
	if (x == 98 && y == 99)
	{
		write(1, "98 99", 5);
	}
	else
	{
		ft_putchar(48 + ((x / 10) % 10));
		ft_putchar(48 + (x % 10));
		write(1, " ", 1);
		ft_putchar(48 + ((y / 10) % 10));
		ft_putchar(48 + (y % 10));
		write(1, ", ", 2);
	}
}

void	ft_print_comb2(void)
{
	int	x;
	int	y;

	x = 0;
	y = 1;
	while (x <= 99)
	{
		while (y <= 99)
		{
			if (x < y)
			{
				ecrire(x, y);
				y++;
			}
		}
		x++;
		y = x + 1;
	}
}

// int	main(void)
// {
// 	ft_print_comb2();
// 	return (0);
// }
