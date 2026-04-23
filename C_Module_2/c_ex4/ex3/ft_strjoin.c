/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-18 13:55:31 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-18 13:55:31 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	string_len(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*str_add_sep(int size, char *result, char *sep, int index)
{
	int	i;

	i = 0;
	while ((i < size) && sep[i] != '\0')
	{
		result[index] = sep[i];
		i++;
		index++;
	}
	return (result);
}

char	*str_join(int size, char **strs, char *sep, char *result)
{
	int	word_index;
	int	letter_index;
	int	result_index;

	word_index = 0;
	result_index = 0;
	while (word_index < size)
	{
		letter_index = 0;
		while (strs[word_index][letter_index] != '\0')
		{
			result[result_index] = strs[word_index][letter_index];
			letter_index++;
			result_index++;
		}
		if (word_index < size - 1)
		{
			str_add_sep(string_len(sep), result, sep, result_index);
			result_index += string_len(sep);
		}
		word_index++;
	}
	result[result_index] = '\0';
	return (result);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		i;
	int		total_len;
	char	*result;

	i = 0;
	total_len = -string_len(sep);
	if (size == 0)
	{
		result = malloc(1);
		result[0] = '\0';
		return (result);
	}
	while (i < size)
	{
		total_len += string_len(strs[i]);
		total_len += string_len(sep);
		i++;
	}
	result = malloc((total_len + size) * sizeof(char));
	str_join(size, strs, sep, result);
	return (result);
}

/*  #include <stdio.h>
int main(void)
{
    char *str[]={"salut","comment","vas","tu","?"};
    char *separateur="-  -";
    printf("%s", ft_strjoin(5, str, separateur));
} */
