/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fel-khat <fel-khat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/28 11:27:34 by fel-khat          #+#    #+#             */
/*   Updated: 2025/05/28 14:11:41 by fel-khat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

int	ft_chr_set(char c, char const *set)
{
	size_t	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	b;
	size_t	e;
	char	*str;

	b = 0;
	while (s1[b] && ft_chr_set(s1[b], set))
		b++;
	e = ft_strlen(s1);
	while (e > b && ft_chr_set(s1[e - 1], set))
		e--;
	str = (char *)malloc(sizeof(*s1) * (e - b + 1));
	if (!str)
		return (NULL);
	i = 0;
	while (b < e)
		str[i++] = s1[b++];
	str[i] = 0;
	return (str);
}
