/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shur <shur@42berlin.de>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:56:26 by shur              #+#    #+#             */
/*   Updated: 2026/11/29 16:21:50 by shur             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	print_num(long n, int fd)
{
	char	num;

	if (n > 0)
	{
		print_num(n / 10, fd);
		num = (n % 10) + '0';
		write(fd, &num, 1);
	}
}

void	ft_putnbr_fd(int n, int fd)
{
	long	i;

	if (n == 0)
	{
		write(fd, "0", 1);
		return ;
	}
	i = (long) n;
	if (n < 0)
	{
		i = -i;
		write(fd, "-", 1);
	}
	print_num(i, fd);
}
