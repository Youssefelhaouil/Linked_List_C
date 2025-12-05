#include "list.h"
t_list *last_node(t_list *lst)
{
    if (!lst)
        return NULL;
    t_list *tmp = lst;
    while (tmp -> next)
        tmp = tmp->next;
    return (tmp);
}