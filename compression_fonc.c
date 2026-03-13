/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compression_fonc.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dadiba <dadiba@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 11:20:08 by dadiba            #+#    #+#             */
/*   Updated: 2025/09/30 00:19:12 by dadiba           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "compression_fonc.h"
#include "hexdump_io.h"
#include <fcntl.h>
#include <stdio.h>
#include "compression_utils.h"

int	hexdump_compress_core_c(char **str, int *n, int *offset, int fd)
{
	int	i;

	if (ft_strlen(*str) == 1)
		*n = 1;
	else
		*n = ft_strlen(*str);
	i = 0;
	while (read(fd, str[0] + *n, 1) > 0)
	{
		(*n)++;
		if (*n == 16)
			i = compression_writing_c(i, str, n, offset);
	}
	return (i);
}

int	compression_writing(int i, char **str, int *n, int *offset)
{
	if (!ft_strcmp(str[1], *str) && i == 1)
	{
		write(1, "*\n", 2);
		*offset += 16;
		ft_reset(*str, 16);
		i++;
	}
	else if (ft_strcmp(str[1], *str))
	{
		ft_copy(str);
		hexd_none(offset, *str);
		i = 1;
	}
	else
	{
		*offset += 16;
		ft_reset(*str, 16);
	}
	*n = 0;
	return (i);
}

int	hexdump_compress_core(char **str, int *n, int *offset, int fd)
{
	int	i;

	if (ft_strlen(*str) == 1)
		*n = 1;
	else
		*n = ft_strlen(*str);
	i = 0;
	while (read(fd, str[0] + *n, 1) > 0)
	{
		(*n)++;
		if (*n == 16)
			i = compression_writing(i, str, n, offset);
	}
	return (i);
}
