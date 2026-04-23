/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-11 11:57:15 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-11 11:57:15 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int power)
{
	int	result;
	int	count;

	result = 1;
	count = 1;
	if (power == 0)
		return (1);
	else if (nb == 0 || power < 0)
		return (0);
	while (count <= power)
	{
		result *= nb;
		count++;
	}
	return (result);
}

/* #include <stdio.h>
int main(void)
{
    printf("%d\n", ft_iterative_power(-10, 3));
    return (0);
} */
