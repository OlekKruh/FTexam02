#include <stdio.h>

char *ft_strcpy(char *s1, char *s2)
{
	int i = 0;
	while (s2[i])
	{
		s1[i] = s2[i];
		i++;
	}
	s1[i] = '\0';
	return (s1);
}

int main(void)
{
	char *c1[6];
	char *c2 = {"Hello"};

	ft_strcpy(c1, c2);
	printf("%s", c1);
}