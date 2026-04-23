/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abaptist <abaptist@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-03-24 13:41:28 by abaptist          #+#    #+#             */
/*   Updated: 2026-03-24 13:41:28 by abaptist         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int (i) = 0;
	while (i < n)
	{
		dest[i] = src[i];
		i++;
	}
	return (dest);
}

/* #include <stdio.h>
int	main(void)
{
	char	src[] = "jr4qqa";
	char	dest[] = "kjasdagsdkdgaskjadsjk the cake is a lie";

	ft_strncpy(dest, src, 7);
	printf("%s", dest);
	return (0);
} */