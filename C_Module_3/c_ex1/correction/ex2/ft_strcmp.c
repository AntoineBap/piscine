/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-24 14:09:45 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-24 14:09:45 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int (i) = 0;
	while (s1[i] || s2[i])
	{
		if (s1[i] == s2[i])
			i++;
		else
			return (s1[i] - s2[i]);
	}
	return (0);
}

/* #include <stdio.h>
int main(void)
{
	char s1[] = {"test"};
	char s2[] = {"Test"};

	printf("%d%c", ft_strcmp(s1, s2), '\n');
	printf("%d%c", ft_strcmp(s2, s1), '\n');
	printf("%d%c", ft_strcmp(s1, s1), '\n');
	return (0);
} */
