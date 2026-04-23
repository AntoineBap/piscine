/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_map.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-17 10:35:40 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-17 10:35:40 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_return_nbr(int nb)
{
	return (nb);
}

int	*ft_map(int *tab, int length, int (*f)(int))
{
	int	*result;
	int	i;

	i = 0;
	result = malloc(length * sizeof(int));
	if (!result)
		return (NULL);
	while (i < length)
	{
		result[i] = f(tab[i]);
		i++;
	}
	return (result);
}
/* #include <stdio.h>
int	main(void)
{
	int	arr[4];

	arr[0] = 0;
	arr[1] = 123;
	arr[2] = 456;
	arr[3] = 789;
	int *result = ft_map(arr, 4, &ft_return_nbr);
	if (!result)
		return (1);

	int i = 0;
	while (i < 4)
	{
		printf("%d\n", result[i]);
		i++;
	}
	free(result);
	return (0);
} */
