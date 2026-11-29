/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shur <shur@student.42berlin.de>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 13:18:12 by shur              #+#    #+#             */
/*   Updated: 2026/11/29 16:48:36 by shur             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*prerequisite(const char *big)
{
	if (big != NULL)
	{
		return ((char *) big);
	}
	return (NULL);
}

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	len_little;

	i = 0;
	if (little == NULL || ft_strlen(little) == 0)
	{
		return (prerequisite(big));
	}
	len_little = ft_strlen(little);
	if (big == NULL || ft_strlen(big) < len_little || len < len_little)
		return (NULL);
	while (big[i] && len >= len_little)
	{
		if (ft_strncmp(&big[i], little, len_little) == 0)
			return ((char *) &big[i]);
		i++;
		len--;
	}
	return (NULL);
}
