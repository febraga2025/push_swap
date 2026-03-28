#include "push_swap.h"

// Função estática auxiliar
static void	rotate(t_stack_node **head)
{
	t_stack_node	*last_node;

	// Se a lista for vazia ou tiver só 1 elemento, não dá pra rodar
	if (!*head || !(*head)->next)
		return ;

	last_node = *head;
	// 1. Encontrar o último nó (vamos precisar dele)
	while (last_node->next)
		last_node = last_node->next;

	// 2. Transformar o último em "vizinho" do antigo primeiro
	last_node->next = *head;       // O antigo último aponta para o antigo primeiro
	(*head)->prev = last_node;     // O antigo primeiro aponta para trás (para o antigo último)

	// 3. Atualizar a cabeça da lista
	*head = (*head)->next;         // A cabeça avança uma casa
	(*head)->prev = NULL;          // A nova cabeça não tem ninguém antes dela

	// 4. Quebrar o ciclo
	last_node->next->next = NULL;  // O antigo primeiro (agora último) aponta para NULL no next
}

// RA (Rotate A)
void	ra(t_stack_node **a, int print)
{
	rotate(a);
	if (print)
		write(1, "ra\n", 3);
}

// RB (Rotate B)
void	rb(t_stack_node **b, int print)
{
	rotate(b);
	if (print)
		write(1, "rb\n", 3);
}

// RR (Rotate Ambos)
void	rr(t_stack_node **a, t_stack_node **b, int print)
{
	rotate(a);
	rotate(b);
	if (print)
		write(1, "rr\n", 3);
}