/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-15 15:19:46 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-15 15:19:46 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int		tab_clues(char *str, int clues[4][4]);
void	fill_line(int clues[4][4], int answer[4][4]);
int		solve(int pos, int clues[4][4], int answer[4][4]);
void	create_answer_tab(int answer[4][4]);

void	print_grid(int answer[4][4])
{
	int		r;
	int		c;
	char	ch;
	char	sep;

	r = 0;
	while (r < 4)
	{
		c = 0;
		while (c < 4)
		{
			ch = '0' + answer[r][c];
			write(1, &ch, 1);
			if (c < 3)
				sep = ' ';
			else
				sep = '\n';
			write(1, &sep, 1);
			c++;
		}
		r++;
	}
}

int	main(int argc, char **argv)
{
	int	clues[4][4];
	int	answer[4][4];

	if (argc != 2 || !tab_clues(argv[1], clues))
	{
		write(1, "Error\n", 6);
		return (1);
	}
	create_answer_tab(answer);
	fill_line(clues, answer);
	if (solve(0, clues, answer))
		print_grid(answer);
	else
		write(1, "Error\n", 6);
	return (0);
}
