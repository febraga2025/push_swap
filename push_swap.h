#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <limits.h>
# include <unistd.h>
# include <stdbool.h> // Se der erro aqui, troque 'bool' por 'int' nos arquivos

typedef struct s_stack_node
{
	int					value;
	int					index;
	int					push_cost;
	int					above_median;
	int					cheapest;
	struct s_stack_node	*target_node;
	struct s_stack_node	*next;
	struct s_stack_node	*prev;
}	t_stack_node;

/* --- ERROR HANDLING & CLEANING (errors.c) --- */
void			free_matrix(char **argv);
void			free_stack(t_stack_node **stack);
void			error_free(t_stack_node **a, char **argv, int flag_argc_2);
int				error_syntax(char *str_n);
int				error_duplicate(t_stack_node *a, int n);

/* --- STACK INIT (stack_init.c) --- */
void			init_stack_a(t_stack_node **a, char **argv, int flag_argc_2);
char			**ft_split(char *s, char c); // Protótipo do split

/* --- UTILS (stack_init.c - Funções que estavam faltando) --- */
int				stack_len(t_stack_node *stack);
t_stack_node	*find_last(t_stack_node *stack);
int				stack_sorted(t_stack_node *stack);
t_stack_node	*find_min(t_stack_node *stack);
t_stack_node	*find_max(t_stack_node *stack);

/* --- COMMANDS --- */
void			sa(t_stack_node **a, int print);
void			sb(t_stack_node **b, int print);
void			ss(t_stack_node **a, t_stack_node **b, int print);
void			ra(t_stack_node **a, int print);
void			rb(t_stack_node **b, int print);
void			rr(t_stack_node **a, t_stack_node **b, int print);
void			rra(t_stack_node **a, int print);
void			rrb(t_stack_node **b, int print);
void			rrr(t_stack_node **a, t_stack_node **b, int print);
void			pa(t_stack_node **a, t_stack_node **b, int print);
void			pb(t_stack_node **b, t_stack_node **a, int print);

/* --- ALGORITHM --- */
void			sort_three(t_stack_node **a);
void			turk_sort(t_stack_node **a, t_stack_node **b);

/* --- TURK UTILS --- */
void			init_nodes_a(t_stack_node *a, t_stack_node *b);
void			init_nodes_b(t_stack_node *a, t_stack_node *b);
void			current_index(t_stack_node *stack);
void			set_cheapest(t_stack_node *stack);

#endif