/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-19 10:25:12 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-19 10:25:12 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	count_words(char *str, char *charset)
{
	int	words;
	int	len;
	int	j;

	words = 0;
	j = 0;
	len = 0;
	while (*str)
	{
		while (charset[j] && charset[j] != *str)
			j++;
		if (charset[j] == '\0')
			len++;
		else if (charset[j] && len > 0)
		{
			words++;
			len = 0;
		}
		str++;
		j = 0;
	}
	if (len > 0)
		words++;
	return (words);
}

int	*count_words_len(char *str, char *charset, int *words_len)
{
	int	words;
	int	len;
	int	j;

	words = 0;
	j = 0;
	len = 0;
	while (*str)
	{
		while (charset[j] && charset[j] != *str)
			j++;
		if (charset[j] == '\0')
			len++;
		else if (charset[j] && len > 0)
		{
			words_len[words] = len;
			words++;
			len = 0;
		}
		str++;
		j = 0;
	}
	if (len > 0)
		words_len[words] = len;
	return (words_len);
}

char	**fill_tab(char *str, char *charset, char **result)
{
	int	i;
	int	j;
	int	k;

	i = 0;
	j = 0;
	while (*str)
	{
		k = 0;
		while (charset[k] && charset[k] != *str)
			k++;
		if (charset[k] == '\0')
			result[j][i++] = *str;
		else if (i > 0)
		{
			result[j][i] = '\0';
			j++;
			i = 0;
		}
		str++;
	}
	if (i > 0)
		result[j][i] = '\0';
	return (result);
}

char	**ft_split(char *str, char *charset)
{
	char	**result;
	int		tab_size;
	int		*words_len;
	int		i;

	if (!str || !charset)
		return (NULL);
	tab_size = count_words(str, charset);
	words_len = malloc(tab_size * sizeof(int));
	result = malloc((tab_size + 1) * sizeof(char *));
	count_words_len(str, charset, words_len);
	i = 0;
	while (i < tab_size)
	{
		result[i] = malloc((words_len[i] + 1) * sizeof(char));
		i++;
	}
	fill_tab(str, charset, result);
	result[tab_size] = 0;
	return (result);
}

/* #include <stdio.h>
int	main(void)
{
	char	tab[] = {"bonjour"};
	char	charset[] = {"o"};
	char	**result;
	int		i;

	result = ft_split(tab, charset);
	i = 0;
	while (result[i])
	{
		printf("%s\n", result[i]);
		i++;
	}
	return (0);
} */
