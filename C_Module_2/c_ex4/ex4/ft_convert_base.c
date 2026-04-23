/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-23 13:05:29 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-23 13:05:29 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

long int	ft_len(char *base)
{
	long int	i;

	i = 0;
	while (base[i])
		i++;
	return (i);
}

long int	find_char_index(char c, char *base)
{
	long int	i;

	i = 0;
	while (base[i] && c != base[i])
		i++;
	if (base[i] == '\0')
		return (-1);
	else
		return (i);
}

long int	ft_power(long int nb, long int power)
{
	if (power == 0)
		return (1);
	else if (nb == 0 || power < 0)
		return (0);
	else
	{
		nb *= ft_power(nb, power - 1);
	}
	return (nb);
}

long long int	base_to_decimal(char *str, char *base)
{
	long int	dec_val;
	long int	i;
	long int	sign;

	dec_val = 0;
	i = 0;
	sign = 1;
	if (str[0] == '-')
	{
		sign *= -1;
		i++;
	}
	while (str[i])
	{
		dec_val = dec_val * ft_len(base) + find_char_index(str[i], base);
		i++;
	}
	return (sign * dec_val);
}

char	*decimal_to_base(long long int dec_val, char *base)
{
	long int		result_len;
	char			*result;
	long int		absolute_dec_val;

	long int (i) = 0;
	result_len = 0;
	if (dec_val >= 0)
		absolute_dec_val = dec_val;
	else
		absolute_dec_val = -dec_val;
	while (ft_power(ft_len(base), result_len) <= absolute_dec_val)
		result_len++;
	result = malloc((result_len + (dec_val < 0) + 1) * sizeof(char));
	if (dec_val < 0)
		result[i++] = '-';
	while (i < result_len + (dec_val < 0))
	{
		result[i] = base[(absolute_dec_val / ft_power(ft_len(base),
					result_len - i + (dec_val < 0) - 1)) % ft_len(base)];
		i++;
	}
	result[result_len + (dec_val < 0)] = '\0';
	return (result);
}
