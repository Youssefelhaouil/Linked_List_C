#include"list.h"
void    addback_list(t_list **list, int data)
{
    t_list *last;
    if (!list)
        return ;
    t_list *new = new_node(data);
    if (!(*list))
    {
        (*list) = new;
        return ;
    }
    last  = last_node(*list);
    last -> next = new;
}