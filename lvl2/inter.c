#include <unistd.h>

int main(int ac, char **av)
{
	int i = 0;
	int j = 0;
	char buff[256] = {};

	if (ac == 3)
	{
		while (av[1][i])
		{
			if (!buff[(int)av[1][i]])
			{
				j = 0;
				while(av[2][j])
				{
					if (av[1][i] == av[2][j])
					{
						buff[(int)av[1][i]] = 1;
						write(1, &(av[1][i]),1);
						break ;
					}
					j++;
				}
			}
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}