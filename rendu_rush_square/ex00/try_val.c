/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   try_val.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-14 12:28:31 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-14 12:28:31 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	check_clues_row(int row, int clues[4][4], int answer[4][4]);
int	check_clues_col(int col, int clues[4][4], int answer[4][4]);
int	solve(int pos, int clues[4][4], int answer[4][4]);

int	unique_in_col(int col, int row, int val, int answer[4][4])
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (i != row && answer[i][col] == val)
			return (0);
		i++;
	}
	return (1);
}

int	unique_in_row(int col, int row, int val, int answer[4][4])
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (i != col && answer[row][i] == val)
			return (0);  
		i++;
	}
	return (1);
}

int	row_complete(int row, int answer[4][4])
{
    int i;

    i = 0;
    while (i < 4)
    {
        if (answer[row][i] == 0)
            return (0);
        i++;
    }
    return (1);
}

int	col_complete(int col, int answer[4][4])
{
    int i;

    i = 0;
    while (i < 4)
    {
        if (answer[i][col] == 0)
            return (0);
        i++;
    }
    return (1);
}

int	try_val(int pos, int val, int clues[4][4], int answer[4][4])
{
	int	col;
	int	row;

	row = pos / 4;
	col = pos % 4;
	if (val > 4)
    {
        answer[row][col] = 0;
		return (0);     
    }
	answer[row][col] = val;
	if (unique_in_col(col, row, val, answer)
		&& unique_in_row(col, row, val, answer))
	{
		if ((!row_complete(row, answer) || check_clues_row(row, clues, answer))
            && (!col_complete(col, answer) || check_clues_col(col, clues, answer)))
        {
            if (solve(pos + 1, clues, answer))
                return (1);
        }
	}
	return (try_val(pos, val + 1, clues, answer));
}
