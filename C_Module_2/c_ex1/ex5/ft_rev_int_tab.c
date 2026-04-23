/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-12 12:15:01 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-12 12:15:01 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_swap(int *a, int *b)
{
	int	swap;

	swap = *a;
	*a = *b;
	*b = swap;
}

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;

	i = -1;
	while (++i < size / 2)
		ft_swap(&tab[i], &tab[size - i - 1]);
}
/* #include <stdio.h>
int	main(void)
{
	int	tab[7] = {0, 1, 2, 3, 4, 5, 6};
	int tab2[8] = {0, 1, 2, 3, 4, 5, 6, 7};

	ft_rev_int_tab(tab, 7);
	for (int i = 0; i < 7; i++) {
        printf("%d", tab[i]);
    }
	printf("%c", '\n');
	ft_rev_int_tab(tab2, 8);
	for (int i = 0; i < 8; i++) {
        printf("%d", tab2[i]);
    }
} */
