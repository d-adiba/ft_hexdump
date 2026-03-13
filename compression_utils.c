/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compression_utils.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dadiba <dadiba@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 23:42:54 by dadiba            #+#    #+#             */
/*   Updated: 2025/09/30 00:17:47 by dadiba           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "compression_utils.h"
#include "hexdump_io.h"
#include <fcntl.h>
#include <stdio.h>

int	hexd_comp_argv_c(int *tab, char *str, char **argv, char *prog)
{
	tab[2] = open(argv[tab[0]], O_RDONLY);
	if (tab[2] < 0)
		ft_error(prog, argv[tab[0]]);
	return (!switch_fd(str, tab[2], 16));
}

void	init_argc_c(char **str, int *n, int *offset)
{
	str[0] = malloc(sizeof(char) * 17);
	str[1] = malloc(sizeof(char) * 17);
	ft_reset(str[1], 17);
	ft_reset(str[0], 17);
	*n = 0;
	*offset = 0;
}

int	ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;

	i = 0;
	if (to_find[0] == '\0')
		return (1);
	while (str[i] != '\0')
	{
		j = 0;
		while (str[i + j] == to_find[j] && str[i + j] && to_find[j])
		{
			j++;
			if (to_find[j] == '\0')
				return (1);
		}
		i++;
	}
	return (0);
}

void	ft_copy(char **str)
{
	int	i;

	i = 0;
	while (i < 16)
	{
		str[1][i] = str[0][i];
		i++;
	}
}

int	compression_writing_c(int i, char **str, int *n, int *offset)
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
		hexd_option_c(offset, *str);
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
