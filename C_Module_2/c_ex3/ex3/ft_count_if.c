/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_if.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-17 12:34:35 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-17 12:34:35 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_alpha(char *str)
{
	while (*str)
	{
		if ((*str < 'a' || *str > 'z') && (*str < 'A' || *str > 'Z'))
			return (0);
		str++;
	}
	return (1);
}

int	ft_count_if(char **tab, int length, int (*f)(char*))
{
	int	counter;
	int	i;

	i = 0;
	counter = 0;
	while (i < length)
	{
		if (f(tab[i]) != 0)
		{
			counter++;
		}
		i++;
	}
	return (counter);
}

/* #include <stdio.h>
int main(void)
{
    char *tab1[] = {"hello", "world", "foo"};
    printf("%d", ft_count_if(tab1, 3, ft_str_is_alpha));

    char *tab2[] = {"123", "456", "789"};
    printf("%d", ft_count_if(tab2, 3, ft_str_is_alpha));

    char *tab3[] = {"123", "hello", "789"};
    printf("%d", ft_count_if(tab3, 3, ft_str_is_alpha));

    return (0);
}  */