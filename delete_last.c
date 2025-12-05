#include "list.h"
void    delete_last(t_list **list)
{
    t_list *prev;
    t_list *tmp = *list;
    if (!list  || !(*list))
        return ;
    prev =NULL;
    while (tmp -> next)
    {
        prev = tmp ;
        tmp = tmp -> next;
    }
    if (!prev)
    {
        delete_first(list);
        return ;
    }else
    {
        free(tmp);
        prev -> next = NULL;
    }
}