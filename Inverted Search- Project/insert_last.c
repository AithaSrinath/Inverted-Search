#include "inverted.h"

int insert_last(F_node **head, char *f_node)
{
   F_node *new = malloc(sizeof(F_node));

   if(new == NULL)
   {
       return FAILURE;
   }
   strcpy(new->f_name, f_node);
   new->link = NULL;

   if(*head == NULL)
   {
      *head = new;
      return SUCCESS;
   }
   F_node *temp = *head;

   while(temp->link != NULL)
   {
      temp = temp->link;
   }
   temp->link = new;
   return SUCCESS;
}