#include <stdio.h>

int ft_atoi(char *str)
{
	int res = 0;
	int i = 0;
	int sign = 1;
	while(str[i] == ' ' || str[i] == '\t')
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if(str[i] == '-')
			sign *= -1;
		i++;
	}
	while('0' <= str[i] && str[i] <= '9')
	{
		res = res * 10 + (str[i] - '0');
		i++;
	}
	return (sign * res);
}

int main()
{
	char *c = "+123";
	printf("%d", ft_atoi(c));
}