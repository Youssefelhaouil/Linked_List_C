#include"list.h"
void    addfront_list(t_list **list,int dt)
{
    if (!list)
        return ;
    t_list *new=new_node(dt);
    if (!(*list))
    {
        (*list) = new;
        return ; 
    }
    new -> next = (*list);
    (*list) =  new;
}