#include <unistd.h>

int ft_atoi(char *str)
{
	int i = 0;
	int sign = 1;
	int res = 0;

	while (str[i] == ' ' || str[i] == '\t')
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while ('0' <= str[i] && str[i] <= '9')
	{
		res = res * 10 + (str[i] - '0');
		i++;
	}
	return (sign * res);
}

int ft_prime(int fig)
{
	int i = 2;

	if (fig <= 1)
		return (0);
	while ((i * i) <= fig)
	{
		if ((fig % i) == 0)
			return (0);
		i++;
	}
	return (1);
}

void output_fig(int fig)
{
	if (fig > 9)
		output_fig(fig / 10);
	write(1, &(char){fig % 10 + '0'}, 1);
}

int main(int ac, char **av)
{
	int i = 2;
	int fig = 0;
	int sum = 0;

	if (ac == 2)
	{
		fig = ft_atoi(av[1]);
		while (i <= fig)
		{
			if (ft_prime(i))
				sum += i;
			i++;
		}
		output_fig(sum);
	}
	else
		write(1, "0", 1);
	write(1, "\n", 1);
	return (0);
}
