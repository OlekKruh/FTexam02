#include <unistd.h>

void ft_strcapitalizer(char *str)
{
	int i = 0;

	while(str[i])
	{
		if ('A' <= str[i] && str[i] <= 'Z')
			str[i] += 32;
		if ('a' <= str[i] && str[i] <= 'z' && str[i + 1] <= ' ')
			str[i] -= 32;
		write(1, &str[i], 1);
		i++;
	}
}

int main(int ac, char **av)
{
	int i = 1;
	if (ac < 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	else
	{
		while(av[i])
		{
			ft_strcapitalizer(av[i]);
			write(1, "\n", 1);
			i++;
		}
	}
}