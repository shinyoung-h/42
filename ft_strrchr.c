/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shur <shur@student.42berlin.de>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 12:08:03 by shur              #+#    #+#             */
/*   Updated: 2026/11/29 20:38:07 by shur             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	const char		*p;
	size_t			i;
	unsigned char	cc;

	cc = (unsigned char) c;
	p = NULL;
	i = 0;
	while (s[i])
	{
		if ((unsigned char) s[i] == cc)
			p = &s[i];
		i++;
	}
	if ((unsigned char) s[i] == cc)
		p = &s[i];
	return ((char *)p);
}
