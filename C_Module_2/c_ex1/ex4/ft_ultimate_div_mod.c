/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-12 12:09:20 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-12 12:09:20 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	divided;
	int	diviser;

	divided = *a;
	diviser = *b;
	*a = divided / diviser;
	*b = divided % diviser;
}

/* #include <stdio.h>

int	main(void)
{
	int	a;
	int	b;

	a = 10;
	b = 3;
	ft_ultimate_div_mod(&a, &b);
	printf("%d", a);
	printf("%c", '\n');
	printf("%d", b);
}
 */