/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aleduddy <aleduddy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 15:15:13 by aleduddy          #+#    #+#             */
/*   Updated: 2025/10/27 15:19:57 by aleduddy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	char		*dptr;
	const char	*sptr;

	if (!dst && !src)
		return (0);
	if (n == 0 || (dst == src))
		return (dst);
	dptr = dst;
	sptr = src;
	while (n != 0)
	{
		if (*dptr != *sptr)
			*dptr = *sptr;
		dptr++;
		sptr++;
		n--;
	}
	return (dst);
}
