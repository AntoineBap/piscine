/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-06 12:14:45 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-06 12:14:45 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_combn(int n)
{
	int	digits[9];
	int	index;

	index = 0;
	while (index < n)
	{
		digits[index] = index;
		index++;
	}
	while (1)
	{
		index = 0;
		while (index < n)
			ft_putchar('0' + digits[index++]);
		index = n - 1;
		if (digits[0] == 9 - n + 1)
			break ;
		write(1, ", ", 2);
		while (index >= 0 && digits[index] == 9 - (n - 1 - index))
			index--;
		digits[index]++;
		while (++index < n)
			digits[index] = digits[index - 1] + 1;
	}
}

// int	main(void)
// {
// 	ft_print_combn(7);
// 	return (0);
// }
