#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack_node	*a;
	t_stack_node	*b;

	a = NULL;
	b = NULL;
	if (argc == 1 || (argc == 2 && !argv[1][0]))
		return (1);
	
	// SE usar aspas, usa o split
	if (argc == 2)
		argv = ft_split(argv[1], ' ');
	
	// CORREÇÃO: Passando o 3º argumento (flag)
	if (argc == 2)
		init_stack_a(&a, argv, 1); // 1 = true (veio do split)
	else
		init_stack_a(&a, argv + 1, 0); // 0 = false (veio do sistema)

	if (!stack_sorted(a))
	{
		if (stack_len(a) == 2)
			sa(&a, 1);
		else if (stack_len(a) == 3)
			sort_three(&a);
		else
			turk_sort(&a, &b);
	}

	free_stack(&a);
	return (0);
}