#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main(int ac, char **av)
{
	int a = 0;
	int b = 0;
	char op = 0;

	if (ac == 4)
	{
		a = atoi(av[1]);
		op = av[2][0];
		b = atoi(av[3]);
		if (op == '+')
			printf("%d", (a + b));
		else if (op == '-')
			printf("%d", (a - b));
		else if (op == '*')
			printf("%d", (a * b));
		else if (op == '/')
			printf("%d", (a / b));
		else if (op == '%')
			printf("%d", (a % b));
	}
	printf("\n");
}