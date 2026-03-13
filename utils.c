#include "utils.h"

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (*(str + i) != '\0')
	{
		i = i + 1;
	}
	return (i);
}

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (*(str + i) != '\0')
	{
		write(1, str + i, 1);
		i = i + 1;
	}
}

void	ft_error(char *prog, char *file_path)
{
	ft_putstr(prog);
	ft_putstr(": ");
	ft_putstr (file_path);
	ft_putstr(": ");
	ft_putstr (strerror(errno));
	ft_putstr("\n");
}

int	ft_strcmp(char *s1, char *s2)
{
	int	i;
	int	diff;

	i = 0;
	while (*(s1 + i) != '\0' && *(s2 + i) != '\0')
	{
		diff = (*(s1 + i)) - (*(s2 + i));
		if (diff != 0)
		{
			return (diff);
		}
		i++;
	}
	diff = (*(s1 + i)) -(*(s2 + i));
	return (diff);
}

void	ft_reset(char *str, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		str[i] = 0;
		i++;
	}
}
