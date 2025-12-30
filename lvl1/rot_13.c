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
			if (('a' <= c && c <= 'm') || ('A' <= c && c <= 'M'))
				c += 13;
			else if (('n' <= c && c <= 'z') || ('N' <= c && c <= 'Z'))
				c -= 13;
			write(1, &c, 1);
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}