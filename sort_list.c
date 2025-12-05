#include"list.h"
t_list    *sort_list(t_list *list, int (*cmp)(int ,int))
{
    int tmp ;
    t_list *tm_list=list;
    if (!list)
        return NULL;
    while (tm_list-> next)
    {
        t_list *next = tm_list -> next;
        while (next)
        {
            if (cmp(tm_list-> data , next-> data) == 0)
            {
                tmp = tm_list -> data;
                tm_list->data = next->data;
                next->data = tmp;
            }
            next = next->next;

        }
        tm_list = tm_list->next;
    }
    return list;
    
}