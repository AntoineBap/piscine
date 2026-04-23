/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solve.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-14 12:41:12 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-14 12:41:12 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	try_val(int pos, int val, int clues[4][4], int answer[4][4]);

int	solve(int pos, int clues[4][4], int answer[4][4])
{
	if (pos == 16)
		return (1);
	if (answer[pos / 4][pos % 4] != 0)
		return (solve(pos + 1, clues, answer));
	return (try_val(pos, 1, clues, answer));
}
