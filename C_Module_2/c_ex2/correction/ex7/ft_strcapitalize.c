/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-12 15:23:47 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-12 15:23:47 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (((i == 0 && (str[i] >= 'a' && str[i] <= 'z'))
				|| (str[i] >= 'a' && str[i] <= 'z'))
			&& (str[i - 1] < 'a' || str[i - 1] > 'z')
			&& (str[i - 1] < 'A' || str[i - 1] > 'Z')
			&& (str[i - 1] < '0' || str[i - 1] > '9'))
		{
			str[i] -= 32;
		}
		else if (i != 0 && (str[i] >= 'A' && str[i] <= 'Z')
			&& ((str[i - 1] >= 'a' && str[i - 1] <= 'z')
				|| (str[i - 1] >= 'A' && str[i - 1] <= 'Z')
				|| (str[i - 1] >= '0' && str[i - 1] <= '9')))
			str[i] += 32;
		i++;
	}
	return (str);
}

/* #include <stdio.h>
int	main(void)
{
	char	str[] = "Cd}OZjb8";

	ft_strcapitalize(str);
	printf ("%s \n", str);
	return (0);
}  */