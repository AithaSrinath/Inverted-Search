#include "inverted.h"

int check_duplicates(F_node *head, char *f_name)
{
    F_node *temp = head;

    while(temp != NULL)
    {
        if(strcmp(temp->f_name, f_name) == 0)
        {
           return SUCCESS;
        }
        temp = temp->link;
    }
    return FAILURE;
}