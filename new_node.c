#include"list.h"
t_list *new_node(int dt)
{
    t_list *new;

    new = malloc(sizeof(t_list));
    if (!new)
        return NULL;
    new->data = dt;
    new->next=NULL;
    return (new);
}