#include "list.h"
void    add_at_list(t_list **list,int index, int data)
{
    t_list *new = new_node(data);
    t_list *tmp =*list;
    t_list *prev ;
    int idx = 0;
    int size = list_size(*list);
    if (index > size || !list)
        return ;
    if (index == 0 || (index == size - 1 || index == size))
    {
        if (index == 0 )
            addfront_list(list,data);
        else 
            addback_list(list,data);
        return;
    }
    while (idx < index)
    {
        prev = tmp;
        tmp = tmp -> next;
        idx++;
    }
    prev -> next = new;
    new-> next = tmp;
}