/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hexdump_core.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dadiba <dadiba@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/24 03:21:15 by dadiba            #+#    #+#             */
/*   Updated: 2025/09/30 02:29:19 by dadiba           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "hexdump_core.h"
#include "utils.h"

void	print_offset(long int offset)
{
	int				i;
	char			*hexadecimal;
	char			string_offset[7];

	i = 0;
	while (i < 7)
	{
		string_offset[i] = '0';
		i = i + 1;
	}
	i = 1;
	hexadecimal = "0123456789abcdef";
	string_offset[6] = hexadecimal[offset & 0xF];
	while (offset > 0 && i < 8)
	{
		offset >>= 4;
		string_offset[6 - i] = hexadecimal[offset & 0xF];
		i = i + 1;
	}
	write(1, string_offset, 7);
}

void	print_hex_char(char c)
{
	char		charactere;
	char		*hexadecimal;

	charactere = c;
	hexadecimal = "0123456789abcdef";
	write(1, hexadecimal + ((charactere >> 4) & 0xF), 1);
	write(1, hexadecimal + (charactere & 0xF), 1);
}

void	print_non_printable(char *str)
{
	int		i;
	int		size;
	char	*c;

	size = ft_strlen(str);
	i = 0;
	c = "  |.\n";
	write(1, c, 3);
	while (i < size && i < 16)
	{
		if (32 <= *(str + i) && *(str + i) < 127)
		{
			write(1, str + i, 1);
		}
		else
		{
			write(1, ".", 1);
		}
		i = i + 1;
	}
	write(1, "|\n", 1);
}

void	ft_padding_none(char *str)
{
	int	i;

	i = 0;
	while (i < 16)
	{
		if (i % 2 == 0)
			ft_putstr(" ");
		if (!str[i])
			ft_putstr("    ");
		else
		{
			print_hex_char(str[i + 1]);
			print_hex_char(str[i]);
		}
		i += 2;
	}
}

void	ft_padding_option(char *str)
{
	int	i;

	i = 0;
	while (i < 16)
	{
		if (i % 8 == 0)
			ft_putstr("  ");
		else
			ft_putstr(" ");
		if (!str[i])
			ft_putstr("  ");
		else
			print_hex_char(str[i]);
		i++;
	}
}
