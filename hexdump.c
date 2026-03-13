#include "hexdump.h"
#include <stdio.h>
#include "customs_v0.h"

void	hexdump_core_none(char *str, int *offset, int fd)
{
	int	n;

	if (ft_strlen(str) == 1)
		n = 1;
	else
		n = ft_strlen(str);
	while (read(fd, str + n, 1) > 0)
	{
		n++;
		if (n == 16)
		{
			hexd_none(offset, str);
			n = 0;
		}
	}
}

void	hexdump_core_option_c(char *str, int *offset, int fd)
{
	int	n;

	if (ft_strlen(str) == 1)
		n = 1;
	else
		n = ft_strlen(str);
	while (read(fd, str + n, 1) > 0)
	{
		n++;
		if (n == 16)
		{
			hexd_option_c(offset, str);
			n = 0;
		}
	}
}

void	hexdump_argv(int argc, char **argv, char *prog)
{
	int		tab[4];
	char	str[16];

	tab[0] = -1;
	tab[1] = 0;
	tab[3] = 0;
	ft_reset(str, 16);
	while (tab[0] < argc -1)
	{
		tab[0]++;
		tab[2] = open(argv[tab[0]], O_RDONLY);
		if (tab[2] < 0)
			ft_error(prog, argv[tab[0]]);
		if (!switch_fd(str, tab[2], 16))
			continue ;
		hexdump_core_none(str, tab + 1, tab[2]);
		tab[3] = 1;
	}
	end_of_hexdump_none(tab, str, prog);
}

void	hexdump_argv_c(int argc, char **argv, char *prog)
{
	int		tab[5];
	char	str[16];

	tab[0] = -1;
	tab[1] = 0;
	tab[3] = 0;
	ft_reset(str, 16);
	while (tab[0] < argc -1)
	{
		tab[0]++;
		tab[2] = open(argv[tab[0]], O_RDONLY);
		if (tab[2] < 0)
			ft_error(prog, argv[tab[0]]);
		if (!switch_fd(str, tab[2], 16))
			continue ;
		hexdump_core_option_c(str, tab + 1, tab[2]);
		tab[3] = 1;
	}
	end_of_hexdump_c(tab, str, prog);
}

void	delete_str(char **str)
{
	free(*str);
	free(str[1]);
	free(str);
}
