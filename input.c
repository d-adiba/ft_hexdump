#include "utils.h"

int	check(char *str, char **argv, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (ft_strcmp(argv[i], str) == 0)
			return (1);
		i++;
	}
	return (0);
}

char	**get_argv(int argc, char **argv, int *res, char *str)
{
	int		i;
	char	**strs;

	i = 0;
	*res = 0;
	while (*res < argc)
		if (ft_strcmp(argv[(*res)++], str) != 0)
			i++;
	*res = 0;
	if (i == 0)
		return (NULL);
	strs = malloc(i * sizeof(char *));
	i = 0;
	while (i < argc)
	{
		if (ft_strcmp(argv[i], str) != 0)
		{
			strs[*res] = argv[i];
			(*res)++;
		}
		i++;
	}
	return (strs);
}

char	**get_clean(int argc, char **argv, int *res)
{
	int		i;
	char	**strs1;
	char	**strs2;

	strs1 = get_argv(argc, argv, &i, "-C");
	*res = 0;
	if (strs1 == NULL)
		return (NULL);
	strs2 = malloc(i * sizeof(char *));
	argc = i;
	i = 1;
	while (i < argc)
	{
		if (ft_strcmp(strs1[i], "-v") != 0)
		{
			strs2[*res] = strs1[i];
			(*res)++;
		}
		i++;
	}
	free(strs1);
	return (strs2);
}

int	check_option(int argc, char **argv)
{
	if (check("-C", argv, argc) && check("-v", argv, argc))
		return (1);
	if (check("-C", argv, argc))
		return (2);
	if (check("-v", argv, argc))
		return (3);
	return (4);
}

int	check_mode(int option, int argc, char **argv)
{
	if (option == 0)
		return (check_option(argc, argv));
	if (option > 0)
		return (5 * check_option(argc, argv));
	return (0);
}
