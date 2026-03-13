/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compression.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dadiba <dadiba@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 10:35:59 by dadiba            #+#    #+#             */
/*   Updated: 2025/09/30 02:28:39 by dadiba           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "compression.h"
#include "hexdump_io.h"
#include "hexdump.h"
#include "compression_fonc.h"
#include "customs_v0.h"

void	hexdump_compress(void)
{
	int		i;
	int		n;
	int		offset;
	char	**str;

	str = malloc(sizeof(char *) * 2);
	init_argc_c(str, &n, &offset);
	i = hexdump_compress_core(str, &n, &offset, 1);
	if (n > 0)
	{
		if (ft_strstr(str[1], *str) && i == 0)
		{
			i = 1;
			write(1, "*\n", 2);
		}
		else
			hexd_none(&offset, *str);
	}
	print_offset(offset);
	ft_putstr("\n");
	delete_str(str);
}

void	hexdump_compress_c(void)
{
	int		tab[4];
	char	**str;

	str = malloc(sizeof(char *) * 2);
	tab[0] = 0;
	tab[3] = 1;
	init_argc_c (str, tab + 3, tab + 1);
	hexdump_compress_core_c(str, tab + 3, tab + 1, 1);
	tab[3] = tab[1] + ft_strlen(*str);
	if (ft_strstr(str[1], *str))
		write(1, "*\n", 2);
	else
		hexd_option_c(tab + 1, *str);
	print_offset_c(tab[3]);
	ft_putstr("\n");
	delete_str(str);
}

void	hexdump_compress_argv_c(int argc, char **argv, char *prog)
{
	int			tab[4];
	char		**str;

	str = malloc(sizeof(char *) * 2);
	tab[0] = -1;
	tab[3] = argc;
	tab[4] = 0;
	init_argc_c (str, tab + 3, tab + 1);
	while (tab[0] < argc - 1)
	{
		tab[0]++;
		if (hexd_comp_argv_c(tab, *str, argv, prog))
			continue ;
		hexdump_compress_core_c(str, tab + 3, tab + 1, tab[2]);
		tab[4] = 1;
	}
	end_of_comp_c(tab, str, prog);
}

void	hexdump_compress_argv(int argc, char **argv, char *prog)
{
	int		tab[5];
	char	**str;

	str = malloc(sizeof(char *) * 2);
	tab[0] = -1;
	tab[3] = argc;
	tab[4] = 0;
	init_argc_c (str, tab + 3, tab + 1);
	while (tab[0] < argc -1)
	{
		tab[0]++;
		if (hexd_comp_argv_c(tab, *str, argv, prog))
			continue ;
		hexdump_compress_core(str, tab + 3, tab + 1, tab[2]);
		tab[4] = 1;
	}
	end_of_comp_none(tab, str, prog);
}
