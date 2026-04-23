/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-18 11:52:45 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-18 11:52:45 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	len;
	int	*answer;
	int	i;

	len = max - min;
	if (len <= 0)
		return (0);
	answer = malloc(len * sizeof(int));
	if (answer == 0)
		return (0);
	i = 0;
	while (min + i < max)
	{
		answer[i] = min + i;
		i++;
	}
	return (answer);
}

/* #include <stdio.h>

int	main(void)
{
	int	i;
	int	min;
	int	max;
	int	*tab;

	tab = 0;
	min = -10;
	max = 9;
	tab = ft_range(min, max);
	i = 0;
	while (i < (max - min))
	{
		printf("%d\n", tab[i]);
		i++;
	}
	free(tab);
	tab = 0;
	return (0);
} */
