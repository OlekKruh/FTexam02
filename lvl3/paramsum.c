#include <unistd.h>

void	ft_output(int fig)
{
	char c;
	if (fig > 9)
		ft_output(fig / 10);
	c = fig % 10 + '0';
	write(1, &c, 1);
}

int main(int ac, char **av)
{
	ft_output(ac-1);
	write(1, "\n", 1);
	return (0);
}