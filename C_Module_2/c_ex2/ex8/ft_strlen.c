/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-12 15:51:01 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-12 15:51:01 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int	count;

	count = 0;
	while (*str++)
		count++;
	return (count);
}

/* #include <stdio.h>
int main(void)
{
	char str1[] = "abc";
    char str2[] = "abdef12345";
	char str3[] = "    ";
	char str4[] = " ";
	char str5[] = "";

	printf("%d\n", ft_strlen(str1));
    printf("%d\n", ft_strlen(str2));
	printf("%d\n", ft_strlen(str3));
	printf("%d\n", ft_strlen(str4));
	printf("%d\n", ft_strlen(str5));

    return (0);
} */
