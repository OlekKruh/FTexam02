#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

int main(int ac, char **av)
{
	int a = 0;
	int b = 0;
	int n = 0;

	if (ac == 3)
	{
		a = atoi(av[1]);
		b = atoi(av[2]);
		if (a > b)
			n = b;
		else
			n = a;
		while (n)
		{
			if (a % n == 0 && b % n == 0)
			{
				printf("%d", n);
				break;
			}
			n--;
		}
	}
	printf("\n");
	return (0);
}