#include <unistd.h>
int ft_len(char *str)
{
	int i = 0;
	while (str[i])
		i++;
	return (i);
}

int main(int ac, char **av)
{
	int i = 0;
	char c = 0;
	char targ = 0;
	char repl = 0;

	if (ac == 4 && ft_len(av[2]) == 1 && ft_len(av[3]) == 1)
	{
		targ = av[2][0];
		repl = av[3][0];
		while (av[1][i])
		{
			c = av[1][i];
			if (c == targ)
				c = repl;
			write(1, &c, 1);
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}