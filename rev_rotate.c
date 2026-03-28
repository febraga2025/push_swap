#include "push_swap.h"

// Função estática auxiliar
static void	rev_rotate(t_stack_node **head)
{
	t_stack_node	*last;

	// Verificações de segurança
	if (!*head || !(*head)->next)
		return ;

	last = *head;
	// 1. Achar o último nó
	while (last->next)
		last = last->next;

	// 2. Desconectar o último do penúltimo
	last->prev->next = NULL; // O penúltimo vira o novo último (aponta pra NULL)

	// 3. Conectar o último no topo
	last->next = *head;      // O next do antigo último vira a cabeça antiga
	last->prev = NULL;       // O prev do antigo último vira NULL (ele será o topo)

	// 4. Atualizar a cabeça antiga
	(*head)->prev = last;    // A cabeça antiga aponta para trás (para o novo topo)
	
	// 5. Atualizar o ponteiro principal
	*head = last;
}

// RRA (Reverse Rotate A)
void	rra(t_stack_node **a, int print)
{
	rev_rotate(a);
	if (print)
		write(1, "rra\n", 4);
}

// RRB (Reverse Rotate B)
void	rrb(t_stack_node **b, int print)
{
	rev_rotate(b);
	if (print)
		write(1, "rrb\n", 4);
}

// RRR (Reverse Rotate Ambos)
void	rrr(t_stack_node **a, t_stack_node **b, int print)
{
	rev_rotate(a);
	rev_rotate(b);
	if (print)
		write(1, "rrr\n", 4);
}