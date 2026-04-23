/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fill_line.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-14 12:28:44 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-14 12:28:44 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <unistd.h>

int	tab_clues(char *str, int clues[4][4]);

void	fill_col(int col, int dir, int answer[4][4])
{
	int	k;
	int	line[4];

	if (dir == 0)
	{
		line[0] = 1;
		line[1] = 2;
		line[2] = 3;
		line[3] = 4;
	}
	else
	{
		line[0] = 4;
		line[1] = 3;
		line[2] = 2;
		line[3] = 1;
	}
	k = 0;
	while (k < 4)
	{
		answer[k][col] = line[k];
		k++;
	}
}

void	fill_row(int row, int dir, int answer[4][4])
{
	int	k;
	int	line[4];

	if (dir == 0)
	{
		line[0] = 1;
		line[1] = 2;
		line[2] = 3;
		line[3] = 4;
	}
	else
	{
		line[0] = 4;
		line[1] = 3;
		line[2] = 2;
		line[3] = 1;
	}
	k = 0;
	while (k < 4)
	{
		answer[row][k] = line[k];
		k++;
	}
}

void	fill_line(int clues[4][4], int answer[4][4])
{
	int	row;
	int	col;

	row = 0;
	while (row < 4)
	{
		col = 0;
		while (col < 4)
		{
			if (clues[row][col] == 4)
			{
				if (row == 0)
					fill_col(col, 0, answer);
				else if (row == 1)
					fill_col(col, 1, answer);
				else if (row == 2)
					fill_row(col, 0, answer);
				else
					fill_row(col, 1, answer);
			}
			col++;
		}
		row++;
	}
}

void	create_answer_tab(int answer[4][4])
{
	int	r;
	int	c;
 
	r = 0;
	while (r < 4)
	{
		c = 0;
		while (c < 4)
		{
			answer[r][c] = 0;
			c++;
		}
		r++;
	}
}
