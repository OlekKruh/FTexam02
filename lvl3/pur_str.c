#include <unistd.h>

int if_space(char c)
{
	if (c == ' ' || c == '\t')
		return (1);
	return (0);
}

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int main(int ac, char **av)
{
	int i = 0;
	int flag = 0;

	if (ac == 2)
	{
		while (if_space(av[1][i]))
			i++;
		while (av[1][i])
		{
			if (if_space(av[1][i]))
				flag = 1;
			if (!if_space(av[1][i]))
			{
				if (flag)
					ft_putchar(' ');
				flag = 0;
				ft_putchar(av[1][i]);
			}
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}