#include "hexdump_io.h"
#include <stdio.h>
#include "customs_v0.h"

int	switch_fd(char *str, int fd, int size)
{
	int	res;
	int	len;

	len = ft_strlen(str);
	if (len >= size)
		ft_reset(str, size);
	res = read(fd, str + len, 1);
	if (res < 0)
		return (0);
	return (res == 1);
}

void	hexd_none(int *ptr, char *str)
{
	print_offset(*ptr);
	ft_padding_none(str);
	ft_putstr("\n");
	*ptr = *ptr + 16;
	ft_reset(str, 16);
}

void	hexd_option_c(int *ptr, char *str)
{
	print_offset_c(*ptr);
	ft_padding_option(str);
	print_non_printable(str);
	ft_putstr("\n");
	*ptr += 16;
	ft_reset(str, 16);
}

void	hexdump(void)
{
	int		n;
	int		offset;
	char	str[16];

	ft_reset(str, 16);
	n = 0;
	offset = 0;
	while (read(0, str + n, 1) > 0)
	{
		n++;
		if (n == 16)
		{
			hexd_none(&offset, str);
			n = 0;
		}
	}
	if (n > 0)
		hexd_none(&offset, str);
	print_offset(offset);
	ft_putstr("\n");
}

void	hexdump_c(void)
{
	int			n;
	int			offset;
	char		str[16];

	n = 0;
	ft_reset(str, 16);
	offset = 0;
	while (read(0, str + n, 1) > 0)
	{
		n++;
		if (n == 16)
		{
			hexd_option_c(&offset, str);
			n = 0;
		}
	}
	if (n > 0)
		hexd_option_c(&offset, str);
	print_offset(offset + n);
	ft_putstr("\n");
}
