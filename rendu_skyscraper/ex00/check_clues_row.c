/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_clues_row.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-15 15:18:55 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-15 15:18:55 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	count_visibles_row(int row, int answer[4][4])
{
	int	max_val;
	int	vis;
	int	i;

	max_val = 0;
	vis = 0;
	i = 0;
	while (i < 4)
	{
		if (answer[row][i] > max_val)
		{
			max_val = answer[row][i];
			vis++;
		}
		i++;
	}
	return (vis);
}

int	count_visibles_row_right(int row, int answer[4][4])
{
	int	max_val;
	int	vis;
	int	i;

	max_val = 0;
	vis = 0;
	i = 3;
	while (i >= 0)
	{
		if (answer[row][i] > max_val)
		{
			max_val = answer[row][i];
			vis++;
		}
		i--;
	}
	return (vis);
}

int	check_clues_row(int row, int clues[4][4], int answer[4][4])
{
	int	left_clue;
	int	right_clue;

	left_clue = clues[2][row];
	right_clue = clues[3][row];
	if (left_clue != 0 && count_visibles_row(row, answer) != left_clue)
		return (0);
	if (right_clue != 0 && count_visibles_row_right(row, answer) != right_clue)
		return (0);
	return (1);
}
