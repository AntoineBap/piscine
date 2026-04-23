/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-18 13:33:53 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-18 13:33:53 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	len;
	int	i;

	len = max - min;
	if (len <= 0)
		return (0);
	*range = malloc(len * sizeof(int));
	if (*range == 0)
		return (0);
	i = 0;
	while (min + i < max)
	{
		(*range)[i] = min + i;
		i++;
	}
	return (i);
}

/* #include <stdio.h>

int main(void)
{
	int	*range;
	int	result;

	result = ft_ultimate_range(&range, 2, 7);
	printf("%d\n", result);

	result = ft_ultimate_range(&range, 5, 5);
	printf("%d\n", result);

	result = ft_ultimate_range(&range, 10, 3);
	printf("%d\n", result);

	result = ft_ultimate_range(&range, -50, 3);
	printf("%d\n", result);
	return (0);
} */
