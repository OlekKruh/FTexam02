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
			if ('a' <= c && c <= 'z')
				c = 'z' + 'a' - c;
			else if ('A' <= c && c <= 'Z')
				c = 'Z' + 'A' - c;
			write(1, &c, 1);
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}