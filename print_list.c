#include "list.h"
void    print_list(t_list *list)
{
    t_list *tmp ;
    if (!list)
        return;
    tmp= list;
    while (tmp)
    {
        printf("%d\n",tmp-> data);
        tmp = tmp->next;
    }
}