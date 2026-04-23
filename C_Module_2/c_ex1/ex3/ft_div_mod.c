/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-12 12:02:28 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-12 12:02:28 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}
/* #include <stdio.h>
int main(void)
{
	int a;
	int b;

	ft_div_mod(10, 3, &a, &b);
	printf("%d", a);
	printf("%c", '\n');
	printf("%d", b);
} */
