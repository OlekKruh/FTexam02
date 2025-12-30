#include <unistd.h>

int main(int ac, char **av)
{
	int i = 0;
	char c = 0;

	if (ac == 2)
	{
		while (av[1][i])
		{
			c = av[1][i];
			if ('A' <= c && c <= 'Z')
			{
				c += 32;
				write(1, "_", 1);
			}
			write(1, &c, 1);
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}