char    *ft_strrev(char *str)
{
	int len = 0;
	int i = 0;
	char temp = 0;

	while (str[len])
		len++;
	while (i < len - 1)
	{
		temp = str[len - 1];
		str[len - 1] = str[i];
		str[i] = temp;
		i++;
		len--;
	}
	return (str);
}