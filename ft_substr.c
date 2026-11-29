/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shur <shur@student.42berlin.de>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 16:28:09 by shur              #+#    #+#             */
/*   Updated: 2026/11/29 20:41:39 by shur             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*substr;
	size_t	len_s;

	len_s = 0;
	if (s != NULL && start < ft_strlen(s))
		len_s = ft_strlen(s) - start;
	if (len < len_s)
		len_s = len;
	substr = ft_calloc(len_s + 1, sizeof(char));
	if (substr == NULL)
		return (NULL);
	if (s != NULL && start < ft_strlen(s))
	{
		ft_strlcpy(substr, &s[start], len_s + 1);
	}
	return (substr);
}
