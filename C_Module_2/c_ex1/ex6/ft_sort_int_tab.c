/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-12 12:49:25 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-12 12:49:25 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_swap(int *a, int *b)
{
	int	swap;

	swap = *a;
	*a = *b;
	*b = swap;
}

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	count;

	i = 1;
	count = 0;
	while (count < size)
	{
		i = 1;
		while (i < size)
		{
			if (tab[i] < tab[i - 1])
				ft_swap(&tab[i], &tab[i - 1]);
			i++;
		}
		count++;
	}
}

/* #include <stdio.h>
int	main(void)
{
	int	tab[7] = {0, 3, 5, 1, 2, 4, 6};
	int tab2[8] = {7, 6, 5, 4, 3, 2, 1, 0};

	ft_sort_int_tab(tab, 7);
	for (int i = 0; i < 7; i++) {
        printf("%d", tab[i]);
    }
	printf("%c", '\n');
	ft_sort_int_tab(tab2, 8);
	for (int i = 0; i < 8; i++) {
        printf("%d", tab2[i]);
    }
} */