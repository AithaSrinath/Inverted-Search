#include "inverted.h"

void create_database(M_node *HT[], F_node *head)
{
    F_node *f_temp = head;
    while(f_temp != NULL)
    {
        FILE *fptr = fopen(f_temp->f_name, "r");

        if(fptr == NULL)
        {
            f_temp = f_temp->link;
            continue;
        }

        char word[25];

        while(fscanf(fptr, "%24s", word) == 1)
        {
            int index = get_index(word);

            M_node *temp = HT[index];
            M_node *prev = NULL;

            while(temp != NULL)
            {
                if(strcmp(temp->word, word) == 0)
                   break; 
                
                prev = temp;
                temp = temp->main_link;   
            }
            if(temp != NULL)
            {
                S_node *s_temp = temp->sub_link;

                while(s_temp != NULL)
                {
                    if(strcmp(s_temp->filename, f_temp->f_name) == 0)
                    {
                        s_temp->word_count++;
                        break;
                    }
                    s_temp = s_temp->sub_link;
                }
                if(s_temp == NULL)
                {
                    S_node *new_sub = malloc(sizeof(S_node));
                    
                    if(new_sub == NULL)
                    {
                        fclose(fptr);
                        return;
                    }
                    strcpy(new_sub->filename, f_temp->f_name);
                    new_sub->word_count = 1;
                    new_sub->sub_link = NULL;

                    S_node *last = temp->sub_link;

                    while(last->sub_link != NULL)
                    {
                        last = last->sub_link;
                    }
                    last->sub_link = new_sub;
                    temp->file_count++;
                }
            }
            else
            {
                M_node *new_main = malloc(sizeof(M_node));
                S_node *new_sub = malloc(sizeof(S_node)); 
                
                if(new_main == NULL || new_sub == NULL)
                {
                    free(new_main);
                    free(new_sub);
                    fclose(fptr);
                    return;
                }
                strcpy(new_main->word, word);
                new_main->file_count = 1;
                new_main->main_link = NULL;

                strcpy(new_sub->filename, f_temp->f_name);
                new_sub->word_count = 1;
                new_sub->sub_link = NULL;

                new_main->sub_link = new_sub;

                if(HT[index] == NULL)
                {
                    HT[index] = new_main; 
                }
                else
                {
                    prev->main_link = new_main;
                }
            }  
        }
        fclose(fptr);
        f_temp = f_temp->link;
    }
    printf("Database Created Successfully\n");
}