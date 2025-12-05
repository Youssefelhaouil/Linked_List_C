#include"list.h"
int list_size(t_list *list)
{
    t_list *tmp = list;
    int i =0;
    while(tmp)
    {
        tmp = tmp -> next;
        i++;
    }
    return i;
}