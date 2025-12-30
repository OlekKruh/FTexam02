#include <unistd.h>

void output_int(int i)
{
	if (i > 9)
		output_int(i/10);
	write(1, &(char){i % 10 + '0'}, 1);
}

int main(void)
{
	int i = 0;

	while (++i <= 100)
	{
		if (i % 5 == 0 && i % 3 == 0)
			write(1, "fizzbuzz", 8);
		else if (i % 3 == 0)
			write(1, "fizz", 4);
		else if (i % 5 == 0)
			write(1, "buzz", 4);
		else
			output_int(i);
		write(1, "\n", 1);
	}
}