/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-05 16:34:41 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-05 16:34:41 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h> 

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ecrire(int c, int d, int u)
{
	if (c == 55 && d == 56 && u == 57)
	{
		write(1, "789", 3);
	}
	else
	{
		ft_putchar(c);
		ft_putchar(d);
		ft_putchar(u);
		write(1, ", ", 2);
	}
}

void	ft_print_comb(void)
{
	int	c;
	int	d;
	int	u;

	c = 48;
	d = 49;
	u = 50;
	while (c <= 57)
	{
		while (d <= 57)
		{
			while (u <= 57)
			{
				if (u > d)
					ecrire(c, d, u);
				u++;
			}
			d++;
			u = d + 1;
		}
		d = c + 1;
		c++;
	}
}

// int	main(void)
// {
// 	ft_print_comb();
// 	return (0);
// }
