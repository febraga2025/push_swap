/* sort_tiny.c - LIMPO E DEFINITIVO */

#include "push_swap.h"


// Função 3: Ordenar 3 números (Lógica "Hardcoded" Segura)
void	sort_three(t_stack_node **a)
{
	int	first;
	int	second;
	int	third;

	// Proteção para não acessar memória inválida
	if (!a || !*a || !(*a)->next || !(*a)->next->next)
		return ;

	first = (*a)->value;
	second = (*a)->next->value;
	third = (*a)->next->next->value;

	// CASO 1: 3 2 5 -> SA (vira 2 3 5)
	if (first > second && second < third && first < third)
		sa(a, 1);
	
	// CASO 2: 3 2 1 -> SA + RRA
	else if (first > second && second > third)
	{
		sa(a, 1);
		rra(a, 1);
	}
	
	// CASO 3: 3 1 2 -> RA
	else if (first > third && second < third)
		ra(a, 1);
	
	// CASO 4: 1 3 2 -> SA + RA
	else if (first < second && second > third && first < third)
	{
		sa(a, 1);
		ra(a, 1);
	}
	
	// CASO 5: 2 3 1 -> RRA
	else if (first < second && second > third && first > third)
		rra(a, 1);
}