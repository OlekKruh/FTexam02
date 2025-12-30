#include <stdlib.h>

int	*ft_rrange(int start, int end)
{
	int len = 0;
	int *res = {0};
	int i = 0;

	if (start > end)
		len = start - end + 1;
	else
		len = end - start + 1;

	res = malloc(sizeof(int) * len);
	if (!res)
		return NULL;

	while (i < len)
	{
		if (start > end)
		{
			res[i] = end;
			end++;
		}
		else
		{
			res[i] = start;
			start--;
		}
		i++;
	}
	return (res);
}

#include <stdio.h>

int main()
{
	int *out = {0};
	int i = 0;
	out = ft_rrange(1, -3);
	while (i < 5)
	{
		printf("%d", out[i]);
		i++;
	}
	free(out);
}