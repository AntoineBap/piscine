/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-24 15:00:41 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-24 15:00:41 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	if (to_find[0] == '\0')
		return (str);
	while (str[i])
	{
		j = 0;
		while (str[i + j] == to_find[j] && to_find[j] != '\0')
			j++;
		if (to_find[j] == '\0')
			return (&str[i]);
		i++;
	}
	return (0);
}

/* #include <stdio.h>
int	main(void)
{
	char	str[] = "Bonjour comment allez vous";
	char	to_find[] = "ent a";
	char	str2[] = "Bonjour comment allez vous";
	char	to_find2[] = "";
	char	str3[] = "Bonjour comment allez vous";
	char	to_find3[] = "Bonsoir";

	printf("%s%c", ft_strstr(str, to_find), '\n');
	printf("%s%c", ft_strstr(str2, to_find2), '\n');
	printf("%s%c", ft_strstr(str3, to_find3), '\n');
	return (0);
} */
