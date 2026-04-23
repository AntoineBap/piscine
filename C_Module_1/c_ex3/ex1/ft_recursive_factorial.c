/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-11 11:18:53 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-11 11:18:53 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_factorial(int nb)
{
	if (nb < 0)
		return (0);
	else if (nb == 0)
		return (1);
	else
	{
		nb *= ft_recursive_factorial(nb - 1);
	}
	return (nb);
}

/* #include <stdio.h>
int main(void)
{
    printf("%d\n", ft_recursive_factorial(5));
    return (0);
} */