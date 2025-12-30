#include <unistd.h>

int main(int ac, char **av)
{
	int i = 0;
	int j = 0;
	char c = 0;

	if (ac == 2)
	{
		while (av[1][i])
		{
			c = av[1][i];
			if ('a' <= c && c <= 'z')
			{
				j = c - 'a' + 1;
				while (j--)
					write(1, &c, 1);
			}
			else if ('A' <= c && c <= 'Z')
			{
				j = c - 'A' + 1;
				while (j--)
					write(1, &c, 1);
			}
			else
				write(1, &c, 1);
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}