#include"list.h"
void    delete_first(t_list **list)
{
    if (!list || !(*list))
        return ;
    if (!((*list) -> next))
    {
        free(*list);
        (*list)= NULL;
        return ;
    }
    t_list *second = (*list)-> next;
    free(*list);
    *list = second;
}