/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-11 10:59:38 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-11 10:59:38 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	result;
	int	count;

	result = 1;
	count = 1;
	if (nb < 0)
		return (0);
	else if (nb == 0)
		return (1);
	while (count <= nb)
	{
		result *= count;
		count++;
	}
	return (result);
}

/* #include <stdio.h>
int main(void)
{
    printf("%d\n", ft_iterative_factorial(5));
    return (0);
} */
