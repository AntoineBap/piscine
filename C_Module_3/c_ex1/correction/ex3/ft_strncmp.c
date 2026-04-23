/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-24 14:14:35 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-24 14:14:35 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strncmp(char	*s1, char *s2, unsigned int n)
{
	unsigned int (i) = 0;
	while ((s1[i] || s2[i]) && i < n)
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
	char s2[] = {"tesT"};

	printf("%d%c", ft_strncmp(s1, s2, 3), '\n');
	printf("%d%c", ft_strncmp(s2, s1, 3), '\n');
	printf("%d%c", ft_strncmp(s1, s1, 3), '\n');
	
	printf("%d%c", ft_strncmp(s1, s2, 4), '\n');
	printf("%d%c", ft_strncmp(s2, s1, 4), '\n');
	printf("%d%c", ft_strncmp(s1, s1, 4), '\n');
	return (0);
} */
