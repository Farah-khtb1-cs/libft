/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fel-khat <fel-khat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/28 11:27:23 by fel-khat          #+#    #+#             */
/*   Updated: 2025/05/28 14:04:07 by fel-khat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	c;
	size_t	n_len;
	char	*huge;

	i = 0;
	huge = (char *)big;
	n_len = ft_strlen(little);
	if (n_len == 0 || big == little)
		return (huge);
	while (huge[i] != '\0' && i < len)
	{
		c = 0;
		while (huge[i + c] != '\0' && little[c] != '\0'
			&& huge[i + c] == little[c] && i + c < len)
			c++;
		if (c == n_len)
			return (huge + i);
		i++;
	}
	return (0);
}
