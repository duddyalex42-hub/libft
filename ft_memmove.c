/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aleduddy <aleduddy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 15:30:02 by aleduddy          #+#    #+#             */
/*   Updated: 2025/10/31 13:29:07 by aleduddy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	char		*dptr;
	const char	*sptr;

	if (src == dst)
		return (dst);
	dptr = dst;
	sptr = src;
	if (sptr < dptr && sptr + len > dptr)
		while (len--)
			*(dptr + len) = *(sptr + len);
	else
	{
		while (len--)
		{
			*dptr = *sptr;
			sptr++;
			dptr++;
		}
	}
	return (dst);
}
