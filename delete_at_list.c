#include"list.h"
void    delete_at_list(t_list **list, int index)
{
    int size  = list_size((*list));
    int idx = 0;
    t_list *prev ;
    t_list *next;
    t_list *tmp = *list;
    if (index > size - 1 || !list || !(*list))
        return ;
    if (index == 0 || index == size -1)
    {
        if (index == 0)
            delete_first(list);
        else 
            delete_last(list);
        return ;
    }
    while (idx < index)
    {
        prev = tmp ;
        tmp = tmp -> next;
        idx++;
    }
    next = tmp -> next ;
    free(tmp);
    prev ->next = next;
}