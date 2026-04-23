/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-12 11:52:47 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-12 11:52:47 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_swap(int *a, int *b)
{
	int	swap;

	swap = *a;
	*a = *b;
	*b = swap;
}
/* #include <stdio.h>
int	main(void)
{
	int	a;
	int b;

	a = 10;
	b = 11;
	printf("%d", a);
	printf("%c", '\n');
	printf("%d", b);
	printf("%c", '\n');
	ft_swap(&a, &b);
	printf("%d", a);
	printf("%c", '\n');
	printf("%d", b);
} */
