/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_clues_col.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-15 15:18:44 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-15 15:18:44 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	count_visibles_col(int col, int answer[4][4])
{
	int	max_val;
	int	vis;
	int	i;

	max_val = 0;
	vis = 0;
	i = 0;
	while (i < 4)
	{
		if (answer[i][col] > max_val)
		{
			max_val = answer[i][col];
			vis++;
		}
		i++;
	}
	return (vis);
}

int	count_visibles_col_bottom(int col, int answer[4][4])
{
	int	max_val;
	int	vis;
	int	i;

	max_val = 0;
	vis = 0;
	i = 3;
	while (i >= 0)
	{
		if (answer[i][col] > max_val)
		{
			max_val = answer[i][col];
			vis++;
		}
		i--;
	}
	return (vis);
}

int	check_clues_col(int col, int clues[4][4], int answer[4][4])
{
	int	top_clue;
	int	bottom_clue;

	top_clue = clues[0][col];
	bottom_clue = clues[1][col];
	if (top_clue != 0 && count_visibles_col(col, answer) != top_clue)
		return (0);
	if (bottom_clue != 0
		&& count_visibles_col_bottom(col, answer) != bottom_clue)
		return (0);
	return (1);
}
