#include "list.h"
int ascending(int a, int b)
{
	return (a >= b);
}
int main()
{
    t_list *head = NULL;
    t_list *new1 = new_node(10);
    t_list *new2 = new_node(20);
    t_list *new3 = new_node(30);
    head = new1;
    new1 -> next = new2;
    new2 -> next = new3;
    // new3 -> next = new4;
    printf("ORIGINAL ONE =========================\n");
    print_list(head);
    printf("AFTER ADD FRONT ======================\n");
    addfront_list(&head,5);
    print_list(head);
    printf("AFTER ADD BACK =======================\n");
    addback_list(&head,50);
    print_list(head);
    printf("AFTER DELETE FIRST ===================\n");
    delete_first(&head);
    print_list(head);
    printf("AFTER DELETE LAST ====================\n");
    delete_last(&head);
    print_list(head);
    printf("AFTER DELETE AT SOME INDEX ===========\n");
    delete_at_list(&head,1);
    print_list(head);
    printf("AFTER ADD AT SOME INDEX ==============\n");
    add_at_list(&head,1,20);
    print_list(head);
    printf("AFTER SORT LIST  =====================\n");
    t_list *sorted_list = sort_list(head,ascending);
    print_list(sorted_list);
    printf("AFTER REVERSE LIST  ==================\n");
    reverse_list(&head);
    print_list(head);
}