#include <unistd.h>

int ft_atoi(char *c)
{
	int i = 0;
	int sign = 1;
	int res = 0;

	while (c[i] == ' ' || c[i] == '\t')
		i++;
	if (c[i] == '-' || c[i] == '+')
	{
		if (c[i] == '-')
			sign *= -1;
		i++;
	}
	while('0' <= c[i] && c[i] <= '9')
	{
		res = res * 10 + (c[i] - '0');
		i++;
	}
	return (sign * res);
}

void ft_output(int fig)
{
	char *buff = "0123456789abcdef";
	char c = 0;

	if (fig >= 16)
		ft_output(fig/16);
	c = buff[fig%16];
	write(1, &c, 1);
}

int main(int ac, char **av)
{
	int res = 0;

	if (ac == 2)
	{
		res = ft_atoi(av[1]);
		ft_output(res);
	}
	write(1, "\n", 1);
	return (0);
}