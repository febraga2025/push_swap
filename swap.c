#include "push_swap.h"

// Função interna genérica (faz o trabalho sujo)
static void	swap(t_stack_node **head)
{
	t_stack_node	*first;
	t_stack_node	*second;

    // Proteção: não troca se não tiver pelo menos 2 nós
	if (!*head || !(*head)->next)
		return ;
	
    // Definindo quem é quem
    first = *head;
    second = first->next;

	// A mágica dos ponteiros
	first->next = second->next; 
	first->prev = second; 
    
    // Se existir um terceiro nó, avisa ele que o anterior mudou
	if (second->next)
		second->next->prev = first;
	
    second->next = first;
	second->prev = NULL;
    
    // Atualiza a cabeça da lista
	*head = second;
}

// Movimento SA (Swap A)
void	sa(t_stack_node **a, int print)
{
	swap(a);
	if (print) // "false" ou 0
		write(1, "sa\n", 3);
}

// Movimento SB (Swap B)
void	sb(t_stack_node **b, int print)
{
	swap(b);
	if (print)
		write(1, "sb\n", 3);
}

// Movimento SS (Swap Ambos)
void	ss(t_stack_node **a, t_stack_node **b, int print)
{
	swap(a);
	swap(b);
	if (print)
		write(1, "ss\n", 3);
}