/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thiago <thiago@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 10:00:00 by twippel-          #+#    #+#             */
/*   Updated: 2025/10/28 00:14:46 by thiago           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdbool.h>
# include <limits.h>
# include <unistd.h>
# include <stdlib.h>

/* ========================================================================== */
/*                            ESTRUTURA DE DADOS                              */
/* ========================================================================== */

typedef struct s_stack_node
{
	int					value;
	int					index;
	int					current_position;
	int					push_cost;
	bool				above_median;
	bool				cheapest;
	struct s_stack_node	*target_node;
	struct s_stack_node	*next;
	struct s_stack_node	*prev;
}	t_stack_node;

/* ========================================================================== */
/*                           HANDLE ERRORS                                    */
/* ========================================================================== */

int				error_syntax(char *str_n);
int				error_duplicate(t_stack_node *a, int n);
void			free_stack(t_stack_node **stack);
void			free_errors(t_stack_node **a);

/* ========================================================================== */
/*                         STACK INITIATION                                   */
/* ========================================================================== */

void			init_stack_a(t_stack_node **a, char **argv);
char			**ft_split(char *s, char c);

/* ========================================================================== */
/*                         NODES INITIATION                                   */
/* ========================================================================== */

void			init_nodes_a(t_stack_node *a, t_stack_node *b);
void			init_nodes_b(t_stack_node *a, t_stack_node *b);
void			current_index(t_stack_node *stack);
void			set_cheapest(t_stack_node *stack);

/* ========================================================================== */
/*                            STACK UTILS                                     */
/* ========================================================================== */

int				stack_len(t_stack_node *stack);
t_stack_node	*find_last(t_stack_node *stack);
bool			stack_sorted(t_stack_node *stack);
t_stack_node	*find_min(t_stack_node *stack);
t_stack_node	*find_max(t_stack_node *stack);
t_stack_node	*get_cheapest(t_stack_node *stack);

/* ========================================================================== */
/*                              COMMANDS                                      */
/* ========================================================================== */

void			sa(t_stack_node **a, bool print);
void			sb(t_stack_node **b, bool print);
void			ss(t_stack_node **a, t_stack_node **b, bool print);
void			ra(t_stack_node **a, bool print);
void			rb(t_stack_node **b, bool print);
void			rr(t_stack_node **a, t_stack_node **b, bool print);
void			rra(t_stack_node **a, bool print);
void			rrb(t_stack_node **b, bool print);
void			rrr(t_stack_node **a, t_stack_node **b, bool print);
void			pa(t_stack_node **a, t_stack_node **b, bool print);
void			pb(t_stack_node **a, t_stack_node **b, bool print);

/* ========================================================================== */
/*                            ALGORITHMS                                      */
/* ========================================================================== */

void			sort_three(t_stack_node **a);
void			sort_stacks(t_stack_node **a, t_stack_node **b);

/* ========================================================================== */
/*                          TURK ALGORITHM                                    */
/* ========================================================================== */

void			prep_for_push(t_stack_node **stack,
					t_stack_node *top_node,
					char stack_name);
void			move_a_to_b(t_stack_node **a, t_stack_node **b);
void			move_b_to_a(t_stack_node **a, t_stack_node **b);
void			min_on_top(t_stack_node **a);

#endif