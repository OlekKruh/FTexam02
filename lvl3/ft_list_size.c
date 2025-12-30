#include "t_list.h"

int	ft_list_size(t_list *begin_list)
{
	int i = 0;
	t_list *current;

	current = begin_list;

	while (current)
	{
		i++;
		current = current->next;
	}
	return (i);
}