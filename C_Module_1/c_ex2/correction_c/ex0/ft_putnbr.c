/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-05 12:09:53 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-05 12:09:53 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int nb)
{
	if (nb == -2147483648)
	{
		write(1, "-2147483648", 11);
		return ;
	}
	if (nb < 0)
	{
		ft_putchar('-');
		nb = -nb;
	}
	if (nb >= 0 && nb < 10)
		ft_putchar(nb + 48);
	else
	{
		ft_putnbr(nb / 10);
		ft_putchar((nb % 10) + 48);
	}
}

// int	main(void)
// {
// 	ft_putnbr(100);
// 	return (0);
// }

//--------------- VERSION NON RECURSIVE -----------// 

// int	intlen(int nb)
// {
// 	int	length;

// 	length = 0;
// 	if (nb == 0)
// 		return (0);
// 	else if (nb < 0)
// 		nb *= -1;
// 	while (nb >= 1)
// 	{
// 		nb /= 10;
// 		length++;
// 	}
// 	return (length);
// }

// int	intdivider(int nb)
// {
// 	int	n_digits;
// 	int	divider;
// 	int	i;

// 	n_digits = intlen(nb);
// 	divider = 1;
// 	i = 1;
// 	while (i < n_digits)
// 	{
// 		divider *= 10;
// 		i++;
// 	}
// 	return (divider);
// }

// void	ft_putnbr(int nb)
// {
// 	int	divider;
// 	int	modulo;
// 	int	len;

// 	len = intlen(nb);
// 	divider = intdivider(nb);
// 	if (nb == -2147483648)
// 		write(1, "-2147483648", 11);
// 	else if (nb == 0)
// 	{
// 		write(1, "0", 1);
// 	}
// 	else if (nb < 0)
// 	{
// 		write(1, "-", 1);
// 		nb *= -1;
// 	}
// 	while (len > 0)
// 	{
// 		modulo = '0' + (nb / divider) % 10;
// 		divider /= 10;
// 		write(1, &modulo, 1);
// 		len--;
// 	}
// }

// int	main(void)
// {
// 	ft_putnbr(2147483648);
// 	return (0);
// }
