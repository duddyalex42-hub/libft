/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aleduddy <aleduddy@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 12:53:14 by aleduddy          #+#    #+#             */
/*   Updated: 2025/10/31 13:32:09 by aleduddy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char			*ptr;
	unsigned char	let;
	size_t			offset;

	let = c;
	offset = ft_strlen(s);
	ptr = (char *)s + offset;
	if (let == '\0')
		return (ptr++);
	while (ptr >= s)
	{
		if (*ptr == let)
			return (ptr);
		ptr--;
	}
	ptr = NULL;
	return (ptr);
}
