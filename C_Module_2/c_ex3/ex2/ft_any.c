/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_any.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-17 11:30:50 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-17 11:30:50 by abaptist         ###   ########.fr       */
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

int	ft_any(char **tab, int (*f)(char*))
{
	while (*tab)
	{
		if (f(*tab) != 0)
			return (1);
		tab++;
	}
	return (0);
}

/* #include <stdio.h>
int main(void)
{
    char *tab1[] = {"hello", "world", "foo"};
    printf("%d", ft_any(tab1, ft_str_is_alpha));

    char *tab2[] = {"123", "456", "789"};
    printf("%d", ft_any(tab2, ft_str_is_alpha));

    char *tab3[] = {"123", "hello", "789"};
    printf("%d", ft_any(tab3, ft_str_is_alpha));

	char *tab4[] = {"test", "bonjour", "789"};
    printf("%d", ft_any(tab4, ft_str_is_alpha));

    return (0);
} */
