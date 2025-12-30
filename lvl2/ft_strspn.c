#include <string.h>

size_t	ft_strspn(const char *s, const char *accept)
{
	size_t i = 0;
	size_t j = 0;
	int flag = 0;

	while (s[i])
	{
		j = 0;
		flag = 0;
		while (accept[j])
		{
			if (s[i] == accept[j])
			{
				flag = 1;
				break ;
			}
			j++;
		}
		if (flag == 0)
			return (i);
		i++;
	}
	return (i);
}

size_t  ft_strspn(const char *s, const char *accept)
{
	size_t i = 0;
	size_t j;

	while (s[i])
	{
		j = 0;
		while (accept[j])
		{
			if (s[i] == accept[j])
				break;
			j++;
		}
		if (accept[j] == '\0')
			return (i);
		i++;
	}
	return (i);
}

#include <stdio.h>
int main()
{
	char *s = "abcyde";
	const char *accept = "abcy";
	printf("%zu\n", ft_strspn(s, accept));
}