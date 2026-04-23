/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-23 10:56:23 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-23 10:56:23 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

long int		base_to_decimal(char *str, char *base);
char			*decimal_to_base(long int dec_val, char *base);
long int		ft_len(char *base);
long int		find_char_index(char c, char *base);

long int	ft_is_valid_base(char *base)
{
	long int	i;
	long int	j;

	if (!base || ft_len(base) < 2)
		return (0);
	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-'
			|| base[i] == ' ' || base[i] == '\t'
			|| base[i] == '\n' || base[i] == '\r'
			|| base[i] == '\f' || base[i] == '\v')
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

long int	compare_nbr_to_base(char *str, char *base)
{
	long int (i) = 0;
	if (str[0] == '-')
		i++;
	while (str[i])
	{
		if (find_char_index(str[i], base) == -1)
			return (0);
		i++;
	}
	return (1);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	long int		val;
	char			*result;

	if (!ft_is_valid_base(base_from)
		|| !ft_is_valid_base(base_to)
		|| !compare_nbr_to_base(nbr, base_from))
		return (NULL);
	val = base_to_decimal(nbr, base_from);
	result = decimal_to_base(val, base_to);
	return (result);
}
/* #include <stdio.h>
int main(void)
{
	char	*result;

	result = ft_convert_base("-10101001", "01", "0123456789");
	printf("%s", result);
	free(result);
	return (0);
} */