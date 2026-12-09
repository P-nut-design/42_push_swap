#include <stdio.h>
#include <stdlib.h>

typedef struct	s_list
{
	int				value;
	struct s_list	*next;
} t_list;

t_list	*ft_lstnew(int value)
{
	t_list	*node;

	node = (t_list *)malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node->value = value;
	node->next = NULL;
	return (node);
}

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next != NULL)
		lst = lst->next;
	return (lst);
}

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	size;

	size = 0;
	while (lst)
	{
		size++;
		lst = lst->next;
	}
	return (size);
}

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	last = ft_lstlast(*lst);
	last->next = new;
}

void	printf_list(t_list *lst)
{
	while (lst)
	{
		printf("%d\n", lst->value);
		lst = lst->next;
	}
}

void	print_row(char *name, t_list *lst)
{
	printf("%s: ", name);

	if (!lst)
		printf("(NULL)");
	while (lst)
	{
		printf("[%d] ", lst->value);
		lst = lst->next;
	}
	printf("\n");
}

void	free_list(t_list **lst)
{
	t_list	*temp;

	while (*lst)
	{
		temp = (*lst)->next;
		free(*lst);
		*lst = temp;
	}
}

void	show(char *title, t_list *a, t_list *b)
{
	printf("\n== %s ==\n", title);
	print_row("a", a);
	print_row("b", b);
}

void	swap(t_list **lst)
{
	int	temp;

	if (!lst || !*lst)
		return ;
	if ((*lst)->next == NULL)
		return ;
	temp = (*lst)->value;
	(*lst)->value = (*lst)->next->value;
	(*lst)->next->value = temp;
}

void	swap_ss(t_list **lst_a, t_list **lst_b)
{
	swap(lst_a);
	swap(lst_b);
}

void	push(t_list **lst_dst, t_list **lst_src)
{
	t_list	*temp;

	if (!lst_dst || !lst_src || !*lst_src)
		return ;
	temp = *lst_src;
	*lst_src = (*lst_src)->next;
	ft_lstadd_front(lst_dst, temp);
}

void	rotate(t_list **lst)
{
	t_list	*temp;
	t_list	*last;

	if (!lst || !*lst || !(*lst)->next) // if bad pointer, empty list or one node
		return ;
	if (!*lst)
		return ;
	temp = (*lst);
	last = ft_lstlast(*lst);
	(*lst) = (*lst)->next;
	last->next = temp;
	temp->next = NULL;
}

void	r_rotate(t_list **lst)
{
	t_list	*last;
	t_list	*cur;

	if (!lst || !*lst || !(*lst)->next)
		return ;
	last = ft_lstlast(*lst);
	cur = *lst;
	while (cur->next->next)
		cur = cur->next;
	cur->next = NULL;
	ft_lstadd_front(lst, last);
}

t_list	*build_lst(int *arr, int n)
{
	int		i;
	t_list	*lst;

	lst = NULL;
	i = 0;
	while (i < n)
	{
		ft_lstadd_back(&lst, ft_lstnew(arr[i]));
		i++;
	}
	return (lst);
}

void	swap_test(void)
{
	t_list	*lst_a;
	t_list	*lst_b;
	t_list	*lst_empty;
	t_list	*lst_one;

	lst_a = build_lst((int[]){1, 2, 3}, 3);
	lst_b = build_lst((int[]){6, 7, 8}, 3);
	lst_empty = NULL;
	lst_one = ft_lstnew(0);

	show("Before sa,sb", lst_a, lst_b);
	print_row("Empty list", lst_empty);
	print_row("one element", lst_one);
	swap(&lst_a);
	swap(&lst_b);
	swap(&lst_empty);
	swap(&lst_one);
	show("After sa,sb", lst_a, lst_b);
	print_row("Empty list", lst_empty);
	print_row("one element", lst_one);

	swap_ss(&lst_a, &lst_b);
	show("After ss", lst_a, lst_b);
	
	free_list(&lst_a);
	free_list(&lst_b);
	free_list(&lst_empty);
	free_list(&lst_one);
}

void	push_test(void)
{
	t_list	*lst_a;
	t_list	*lst_b;
	t_list	*lst_empty;

	lst_a = build_lst((int[]){1, 2, 3}, 3);
	lst_b = build_lst((int[]){6, 7, 8}, 3);
	lst_empty = NULL;

	show("Before pa", lst_a, lst_b);
	push(&lst_a, &lst_b);
	show("After pa", lst_a, lst_b);
	push(&lst_a, &lst_empty);
	push(&lst_empty, &lst_b);
	print_row("== a <- empty ==\na", lst_a);
	print_row("== empty <- b ==\nempty", lst_empty);
	
	free_list(&lst_a);
	free_list(&lst_b);
	free_list(&lst_empty);
}

void	rotate_test(void)
{
	t_list	*lst_a;
	t_list	*lst_b;
	t_list	*lst_one;
	t_list	*lst_empty;

	lst_a = build_lst((int[]){1, 2, 3}, 3);
	lst_b = build_lst((int[]){6, 7 , 8}, 3);
	lst_one = ft_lstnew(0);
	lst_empty = NULL;

	show("Before ra", lst_a, lst_b);
	rotate(&lst_a);
	rotate(&lst_b);
	show("After  ra", lst_a, lst_b);

	r_rotate(&lst_a);
	r_rotate(&lst_b);
	show("After  rra", lst_a, lst_b);

	rotate(&lst_one);
	rotate(&lst_empty);

	show("rotating one, empty", lst_one, lst_empty);
	
	r_rotate(&lst_one);
	r_rotate(&lst_empty);

	show("reverse rotating one, empty", lst_one, lst_empty);

	free_list(&lst_a);
	free_list(&lst_b);
	free_list(&lst_one);
	free_list(&lst_empty);
}

int	main(void)
{

	swap_test();
	printf("\n     === End ===\n");
	push_test();
	printf("\n     === End ===\n");
	rotate_test();
	printf("\n     === End ===\n");

	return (0);
}