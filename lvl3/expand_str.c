#include <unistd.h>

int is_space(char c)
{
	if (c == ' ' || c == '\t')
		return (1);
	return (0);
}

void ft_putstr(char c)
{
	write(1, &c, 1);
}

int main(int ac, char **av)
{
	int i = 0;
	int flag = 0;

	if (ac == 2)
	{
		while (is_space(av[1][i]))
			i++;
		while(av[1][i])
		{
			if (is_space(av[1][i]))
				flag = 1;
			if (!is_space(av[1][i]))
			{
				if (flag)
				{
					ft_putstr(' ');
					ft_putstr(' ');
					ft_putstr(' ');
				}
				flag = 0;
				ft_putstr(av[1][i]);
			}
			i++;
		}
	}
	return (0);
}