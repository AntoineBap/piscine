/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-11 12:13:15 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-11 12:13:15 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_power(int nb, int power)
{
	if (power == 0)
		return (1);
	else if (nb == 0 || power < 0)
		return (0);
	else
	{
		nb *= ft_recursive_power(nb, power - 1);
	}
	return (nb);
}

/* #include <stdio.h>
int main(void)
{
    printf("%d\n", ft_recursive_power(-10, 3));
    return (0);
} */
