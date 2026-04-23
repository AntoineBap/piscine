/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_is_sort.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/03/17 18:49:29 by username         #+#    #+#              */
/*   Updated: 2026/03/17 18:53:00 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

int	ft_sort(int a, int b)
{
	return (a - b);
}

int	ft_is_sort(int *tab, int length, int (*f)(int, int))
{
	int	temoin_decroissant;
	int	temoin_croissant;
	int	i;

	temoin_decroissant = 1;
	temoin_croissant = 1;
	i = 0;
	while (i < length - 1)
	{
		if (f(tab[i], tab[i + 1]) > 0)
			temoin_croissant = 0;
		else if (f(tab[i], tab[i + 1]) < 0)
			temoin_decroissant = 0;
		i++;
	}
	if (temoin_decroissant == 1 || temoin_croissant == 1)
		return (1);
	else
		return (0);
}

/* #include <stdio.h>

int	main(void)
{
    int tab_2[6]={6, 5, 4, 3, 2, 1};
    printf("%d", ft_is_sort(tab_2, 6, &ft_sort));

    int tab_3[6]={4,6,7,23,8,1};
    printf("%d", ft_is_sort(tab_3, 6, &ft_sort));

    int tab_4[]={};
    printf("%d", ft_is_sort(tab_4, 0, &ft_sort));

    int tab_5[1]={88};
    printf("%d", ft_is_sort(tab_5, 1, &ft_sort));

return (0);
}  */
