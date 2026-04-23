/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tab_clues.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-14 12:28:37 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-14 12:28:37 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <unistd.h>

int	next_val(char *str, int *i)
{
	while (str[*i] && str[*i] == ' ')
		(*i)++;
	if (str[*i] < '1' || str[*i] > '4')
		return (-1);
	return (str[(*i)++] - '0');
}

int	tab_clues(char *str, int clues[4][4])
{
	int	i;
	int	row;
	int	col;
	int	val;

	i = 0;
	row = 0;
	while (row < 4)
	{
		col = 0;
		while (col < 4)
		{
			val = next_val(str, &i);
			if (val == -1)
				return (0);
			clues[row][col] = val;
			col++;
		}
		row++;
	}
	return (1);
}
