#include "push_swap.h"

static void push(t_stack_node **dest, t_stack_node **src)
{
    t_stack_node *node_to_push;

    if (!*src)
        return;
    node_to_push = *src;
    *src = (*src)->next;
    if (*src)
        (*src)->prev = NULL;
    node_to_push->prev =NULL;
    if (!*dest)
    {
        *dest = node_to_push;
        node_to_push->next = NULL;
    }
    else
    {
        node_to_push->next =*dest;
        (*dest)->prev = node_to_push;
        *dest = node_to_push; // atualiza o topo do destino
    }
}
//PA (push a) tira de b e joga no a
void    pa(t_stack_node **a, t_stack_node **b, int print)
{
    push(a,  b);
    if (print)
        write(1,"pa\n", 3);
}
//PB (push b) tira de a e joga no b
void    pb(t_stack_node **b, t_stack_node **a, int print)
{
    push(b,a);
    if (print)
        write(1,"pb\n", 3);
}
