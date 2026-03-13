/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   customs_v0.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dadiba <dadiba@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 21:27:14 by dadiba            #+#    #+#             */
/*   Updated: 2025/09/30 02:29:06 by dadiba           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "customs_v0.h"
#include "utils.h"
#include "hexdump_io.h"
#include "hexdump.h"
#include <stdio.h>

void	end_of_hexdump_c(int *tab, char *str, char *prog)
{
	if (tab[3] != 1)
	{
		ft_putstr(prog);
		ft_putstr(": ");
		ft_putstr("all input file arguments failed\n");
		return ;
	}
	if (ft_strlen(str) == 0)
	{
		print_offset_c(tab[1]);
		ft_putstr("\n");
		return ;
	}
	tab[3] = tab[1] + ft_strlen(str);
	hexd_option_c(tab + 1, str);
	print_offset_c(tab[3]);
	ft_putstr("\n");
}

void	end_of_hexdump_none(int *tab, char *str, char *prog)
{
	if (tab[3] != 1)
	{
		ft_putstr(prog);
		ft_putstr(": ");
		ft_putstr("all input file arguments failed\n");
		return ;
	}
	if (ft_strlen(str) > 0)
	{
		tab[3] = tab[1] + ft_strlen(str);
		hexd_none(tab + 1, str);
		print_offset(tab[3]);
		ft_putstr("\n");
		return ;
	}
	print_offset(tab[1]);
	ft_putstr("\n");
}

void	end_of_comp_none(int *tab, char **str, char *prog)
{
	if (tab[4] != 1)
	{
		ft_putstr(prog);
		ft_putstr(": ");
		ft_putstr("all input file arguments failed\n");
		return ;
	}
	if (ft_strlen(*str) == 0)
	{
		print_offset(tab[1]);
		ft_putstr("\n");
		delete_str(str);
		return ;
	}
	tab[3] = tab[1] + ft_strlen(*str);
	if (!ft_strcmp(str[1], *str))
		write(1, "*\n", 2);
	else
		hexd_none(tab + 1, *str);
	print_offset(tab[3]);
	ft_putstr("\n");
	delete_str(str);
}

void	end_of_comp_c(int *tab, char **str, char *prog)
{
	if (tab[4] != 1)
	{
		ft_putstr(prog);
		ft_putstr(": ");
		ft_putstr("all input file arguments failed\n");
		return ;
	}
	if (ft_strlen(*str) == 0)
	{
		print_offset_c(tab[1]);
		ft_putstr("\n");
		delete_str(str);
		return ;
	}
	tab[3] = tab[1] + ft_strlen(*str);
	if (!ft_strcmp(str[1], *str))
		write(1, "*\n", 2);
	else
		hexd_option_c(tab + 1, *str);
	print_offset_c(tab[3]);
	ft_putstr("\n");
	delete_str(str);
}

void	print_offset_c(long int offset)
{
	int				i;
	char			*hexadecimal;
	char			string_offset[8];

	i = 0;
	while (i < 8)
	{
		string_offset[i] = '0';
		i = i + 1;
	}
	i = 1;
	hexadecimal = "0123456789abcdef";
	string_offset[7] = hexadecimal[offset & 0xF];
	while (offset > 0 && i < 8)
	{
		offset >>= 4;
		string_offset[7 - i] = hexadecimal[offset & 0xF];
		i = i + 1;
	}
	write(1, string_offset, 8);
}
