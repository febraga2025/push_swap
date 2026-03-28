#include "push_swap.h"

// 1. Executa os movimentos calculados
static void	move_a_to_b(t_stack_node **a, t_stack_node **b)
{
	t_stack_node	*cheapest_node;

	cheapest_node = *a;
	while (cheapest_node && !cheapest_node->cheapest)
		cheapest_node = cheapest_node->next;
	if (!cheapest_node)
		return ;
	if (cheapest_node->above_median
		&& cheapest_node->target_node->above_median)
	{
		while (*b != cheapest_node->target_node && *a != cheapest_node)
			rr(a, b, 1);
		current_index(*a);
		current_index(*b);
	}
	else if (!(cheapest_node->above_median)
		&& !(cheapest_node->target_node->above_median))
	{
		while (*b != cheapest_node->target_node && *a != cheapest_node)
			rrr(a, b, 1);
		current_index(*a);
		current_index(*b);
	}
	while (*a != cheapest_node)
	{
		if (cheapest_node->above_median)
			ra(a, 1);
		else
			rra(a, 1);
	}
	while (*b != cheapest_node->target_node)
	{
		if (cheapest_node->target_node->above_median)
			rb(b, 1);
		else
			rrb(b, 1);
	}
}

// 2. Coloca o menor no topo no final
static void	min_on_top(t_stack_node **a)
{
	t_stack_node	*min_node;

	if (!a || !*a)
		return ;
	min_node = find_min(*a);
	while ((*a)->value != min_node->value)
	{
		if (min_node->above_median)
			ra(a, 1);
		else
			rra(a, 1);
	}
}

// 3. A Lógica Geral do Turk
void	turk_sort(t_stack_node **a, t_stack_node **b)
{
	int	len_a;

	len_a = stack_len(*a);
	if (len_a-- > 3 && !stack_sorted(*a))
		pb(b, a, 1);
	if (len_a-- > 3 && !stack_sorted(*a))
		pb(b, a, 1);
	while (len_a-- > 3 && !stack_sorted(*a))
	{
		init_nodes_a(*a, *b);
		move_a_to_b(a, b);
		pb(b, a, 1);
	}
	sort_three(a);
	while (*b)
	{
		init_nodes_b(*a, *b);
		while (*a != (*b)->target_node)
		{
			if ((*b)->target_node->above_median)
				ra(a, 1);
			else
				rra(a, 1);
		}
		pa(a, b, 1);
	}
	current_index(*a);
	min_on_top(a);
}