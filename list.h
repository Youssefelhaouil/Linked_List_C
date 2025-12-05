#ifndef LIST_H
#define LIST_H

#include <stdlib.h>
#include <stdio.h>
typedef struct s_list{
    int data;
    struct s_list *next;
} t_list;

t_list *new_node(int dt);
void    print_list(t_list *list);
void    addfront_list(t_list **list,int dt);
t_list *last_node(t_list *lst);
int list_size(t_list *list);
void    addback_list(t_list **list, int data);
void    delete_first(t_list **list);
void    delete_last(t_list **list);
void    delete_at_list(t_list **list, int index);
void    add_at_list(t_list **list,int index, int data);
t_list    *sort_list(t_list *list, int (*cmp)(int ,int));
void    reverse_list(t_list **list);






#endif