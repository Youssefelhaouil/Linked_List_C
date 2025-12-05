#include"list.h"
void  swap_nodes(t_list **list, int size)
{
    t_list *tmp =  *list ;
    int tmp_data;
    int  i = 0;
    while (i < size )
    {
        tmp_data = tmp -> data;
        tmp -> data = tmp -> next -> data;
        tmp -> next -> data = tmp_data;
        tmp = tmp -> next;
        i++;
    }
    
}
void    reverse_list(t_list **list)
{
    t_list *tmp = *list;
    int size = list_size(*list) - 1;
    if (!size )
        return ;
    int i =0;
    while ( i < size )
    {
        swap_nodes(list ,size - i) ;
        i++;
    }
}