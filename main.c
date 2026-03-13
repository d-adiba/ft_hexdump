
#include "utils.h"
#include "input.h"
#include "hexdump.h"
#include "hexdump_io.h"
#include "hexdump_core.h"
#include "compression.h"
#include "compression_utils.h"
#include <stdio.h>

void	run_none(int option)
{
	if (option == 1)
		hexdump_c();
	if (option == 2)
		hexdump_compress_c();
	if (option == 3)
		hexdump();
	if (option == 4)
		hexdump_compress();
	return ;
}

void	run_argv(int option, int argc, char **argv, char *prog)
{
	if (option == 5)
		hexdump_argv_c(argc, argv, prog);
	if (option == 10)
		hexdump_compress_argv_c(argc, argv, prog);
	if (option == 15)
		hexdump_argv(argc, argv, prog);
	if (option == 20)
		hexdump_compress_argv(argc, argv, prog);
	return ;
}

int	main(int argc, char **argv)
{
	int			mode;
	int			nb_real_argv;
	char		**strs;

	strs = get_clean(argc, argv, &nb_real_argv);
	mode = check_mode(nb_real_argv, argc, argv);
	run_none(mode);
	run_argv(mode, nb_real_argv, strs, argv[0]);
	free(strs);
	return (0);
}
