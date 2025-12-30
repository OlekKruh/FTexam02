#include <stdlib.h>

int	*ft_range(int start, int end)
{
	int len = 0;
	int *res = {0};
	int i = 0;

	if (end > start)
		len = end - start + 1;
	else
		len = start - end + 1;

	res = malloc(sizeof(int) * len);
	if (!res)
		return NULL;
	while (i < len)
	{
		if (start < end)
		{
			res[i] = start;
			start++;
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

int main()
{
	int *res_m = {0};
	res_m = ft_range(1, 3);
	free(res_m);
}