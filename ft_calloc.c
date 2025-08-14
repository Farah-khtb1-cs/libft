/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fel-khat <fel-khat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/28 11:24:07 by fel-khat          #+#    #+#             */
/*   Updated: 2025/05/28 14:07:44 by fel-khat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*nm;

	if (size != 0 && nmemb > 18446744073709551615UL / size)
		return (NULL);
	nm = malloc(nmemb * size);
	if (!nm)
		return (NULL);
	ft_bzero(nm, (nmemb * size));
	return (nm);
}
