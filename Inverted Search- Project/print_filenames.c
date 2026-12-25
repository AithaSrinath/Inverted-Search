#include "inverted.h"

int print_filenames(F_node *head)
{
    if(head == NULL)
    {
        return FAILURE;
    }
    F_node *temp = head;

    while(temp != NULL)
    {
        printf("%s -> ", temp->f_name);
        temp = temp->link;
    }
    printf("NULL\n");
    return SUCCESS;

}