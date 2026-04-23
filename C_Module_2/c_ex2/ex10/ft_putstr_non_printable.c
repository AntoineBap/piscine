/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-12 16:10:05 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-12 16:10:05 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr_non_printable(char *str)
{
	int		i;
	char	hexa;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] > 31 && str[i] < 127)
			write(1, &str[i], 1);
		else
		{
			write(1, "\\", 1);
			hexa = "0123456789abcdef"[str[i] / 16];
			write (1, &hexa, 1);
			hexa = "0123456789abcdef"[str[i] % 16];
			write(1, &hexa, 1);
		}
		i++;
	}
}

/* #include <stdio.h>
int main() 
{
    char *str = ",a!x40i[.Y LE2y!p~Q&#x27;(^co+)";

    printf("%s,\n", ",a!x40i[.Y LE2y!p~Q&#x27;(^co+)");

    ft_putstr_non_printable(str);
    return 0;
} */
